import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int T = in.nextInt();

        for (int i=0; i<T;i++){
            int ans=0;
            int n=in.nextInt(), s=in.nextInt(), t=in.nextInt();
            if (n==s || n==t){
                ans=1;
            } else {
                ans = Math.min(s, t)+1;
            }
            System.out.println(ans);
        }
    }
}