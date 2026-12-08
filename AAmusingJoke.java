import java.util.Scanner;

public class AAmusingJoke {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String guest = sc.next();
        String host = sc.next();
        String stack = sc.next();
        sc.close();

        if (guest.length() + host.length() != stack.length()) {
            System.out.println("NO");
            return;
        }

        int[] freq = new int[26];
        int n = guest.length(), m = host.length(), l = stack.length();
        for (int i = 0; i < n; i++) {
            freq[guest.charAt(i) - 'A']++;
        }
        for (int i = 0; i < m; i++) {
            freq[host.charAt(i) - 'A']++;
        }

        boolean ans = true;
        for (int i = 0; i < l; i++) {
            if (freq[stack.charAt(i) - 'A'] == 0) {
                ans = false;
                break;
            }
            freq[stack.charAt(i) - 'A']--;
        }
        System.out.println(ans ? "YES" : "NO");
    }
}