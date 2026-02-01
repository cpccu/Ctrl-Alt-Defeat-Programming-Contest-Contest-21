import java.util.HashSet;
import java.util.Scanner;
import java.util.Set;

public class Main {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int n = in.nextInt();
        String s= in.next();

        Set<Character> set = new HashSet<>();
        String ans="YES";
        
        for (int i=0; i<n;i++){
            set.add(s.charAt(i));
        }

        for (char c='a'; c<='z';c++){
            if (!set.contains(c) && !set.contains((char)(c-32))) {
                ans = "NO";
                break;
            }
        }

        System.out.println(ans);
    }
}