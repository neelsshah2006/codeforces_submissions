import java.io.IOException;
import java.io.InputStream;

public class BMinorReduction {
    static class FastScanner {
        private final InputStream in = System.in;
        private final byte[] buffer = new byte[1 << 16];
        private int len = 0, ptr = 0;

        private int read() throws IOException {
            if (ptr >= len) {
                len = in.read(buffer);
                ptr = 0;
                if (len <= 0)
                    return -1;
            }
            return buffer[ptr++];
        }

        int nextInt() throws IOException {
            int c;
            do {
                c = read();
            } while (c <= ' ' && c != -1);

            int sign = 1;
            if (c == '-') {
                sign = -1;
                c = read();
            }

            int val = 0;
            while (c > ' ') {
                val = val * 10 + c - '0';
                c = read();
            }
            return val * sign;
        }

        String next() throws IOException {
            int c;
            do {
                c = read();
            } while (c <= ' ' && c != -1);

            StringBuilder val = new StringBuilder();
            while (c > ' ') {
                val.append((char) c);
                c = read();
            }
            return val.toString();
        }
    }

    public static void main(String[] args) throws IOException {
        FastScanner fs = new FastScanner();
        int t = fs.nextInt();
        StringBuilder ans = new StringBuilder();
        while (t-- > 0) {
            String s = fs.next();
            StringBuilder a = new StringBuilder(s);
            int n = s.length();
            int max_1 = -1, max_2 = -1;
            for (int i = 0; i < n - 1; i++) {
                int sum = s.charAt(i) + s.charAt(i + 1) - '0' - '0';
                if (sum > 9) {
                    max_2 = i;
                } else if (max_1 == -1) {
                    max_1 = i;
                }
            }

            if (max_2 != -1) {
                int sum = s.charAt(max_2) + s.charAt(max_2 + 1) - '0' - '0';
                a.setCharAt(max_2 + 1, (char) ('0' + sum % 10));
                sum /= 10;
                a.setCharAt(max_2, (char) ('0' + sum));
            } else {
                char sum = (char) (s.charAt(max_1) + s.charAt(max_1 + 1) - '0');
                a.setCharAt(max_1, sum);
                a.deleteCharAt(max_1 + 1);
            }
            ans.append(a).append("\n");
        }
        System.out.print(ans);
    }
}