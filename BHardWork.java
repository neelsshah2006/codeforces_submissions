import java.io.IOException;
import java.io.InputStream;
import java.util.HashSet;
import java.util.Set;

public class BHardWork {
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
            return buffer[ptr++] & 0xff;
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

        long nextLong() throws IOException {
            int c;
            do {
                c = read();
            } while (c <= ' ' && c != -1);

            int sign = 1;
            if (c == '-') {
                sign = -1;
                c = read();
            }

            long val = 0;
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

            if (c == -1)
                return null;

            StringBuilder val = new StringBuilder();
            while (c > ' ') {
                val.append((char) c);
                c = read();
            }
            return val.toString();
        }

        String nextLine() throws IOException {
            StringBuilder val = new StringBuilder();
            int c;

            while ((c = read()) != -1 && c != '\n') {
                if (c != '\r') {
                    val.append((char) c);
                }
            }

            return val.length() == 0 && c == -1 ? null : val.toString();
        }

        double nextDouble() throws IOException {
            return Double.parseDouble(next());
        }

        char nextChar() throws IOException {
            return next().charAt(0);
        }

        int[] nextIntArray(int n) throws IOException {
            int[] arr = new int[n];
            for (int i = 0; i < n; i++) {
                arr[i] = nextInt();
            }
            return arr;
        }

        long[] nextLongArray(int n) throws IOException {
            long[] arr = new long[n];
            for (int i = 0; i < n; i++) {
                arr[i] = nextLong();
            }
            return arr;
        }

        int[][] nextIntMatrix(int n, int m) throws IOException {
            int[][] matrix = new int[n][m];
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < m; j++) {
                    matrix[i][j] = nextInt();
                }
            }
            return matrix;
        }
    }

    static String reduce(String s) {
        StringBuilder reduced = new StringBuilder();

        for (char c : s.toCharArray()) {
            if (c == '-' || c == '_' || c == ';') {
                continue;
            }

            if (c >= 'A' && c <= 'Z') {
                c = (char) (c + ('a' - 'A'));
            }

            reduced.append(c);
        }

        return reduced.toString();
    }

    public static void main(String[] args) throws IOException {
        FastScanner fs = new FastScanner();

        String[] reduced = new String[3];

        for (int i = 0; i < 3; i++) {
            reduced[i] = reduce(fs.next());
        }

        Set<String> combinations = new HashSet<>();

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (i == j)
                    continue;

                int k = 0 ^ 1 ^ 2 ^ i ^ j;
                combinations.add(reduced[i] + reduced[j] + reduced[k]);
            }
        }

        int n = fs.nextInt();
        StringBuilder ans = new StringBuilder();
        for (int i = 0; i < n; i++) {
            String t = reduce(fs.next());
            if (combinations.contains(t)) {
                ans.append("ACC\n");
            } else {
                ans.append("WA\n");
            }
        }

        System.out.print(ans);
    }
}