import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int a= in.nextInt(), b=in.nextInt();
        int i=0;
        for (; a<=b;i++){
            a*=3;
            b*=2;
        }
        System.out.println(i);
    }
}

