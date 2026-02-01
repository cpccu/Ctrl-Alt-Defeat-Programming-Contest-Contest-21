import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int t= in.nextInt();

        for (int i=0; i<t;i++){
            int m= in.nextInt(), a= in.nextInt(), b= in.nextInt(), c= in.nextInt();
            int count=0;
            int rowa=m;
            int rowb=m;

            if (rowa>a) {
                count += a;
                rowa-=a;
            }
            else {
                count += rowa;
                rowa=0;
            }
            if (rowb>b) {
                count += b;
                rowb-=b;
            }
            else {
                count += rowb;
                rowb=0;
            }

            if (c<(rowa+rowb))
                count+=c;
            else
                count+=rowa+rowb;

            System.out.println(count);
        }

    }
}