import java.io.IOException;
import java.io.InputStream;
import java.util.HashSet;

public class AForked {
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

    static int[][] dirs = { { 1, 1 }, { 1, -1 }, { -1, 1 }, { -1, -1 } };

    public static void main(String[] args) throws IOException {
        FastScanner fs = new FastScanner();
        int t = fs.nextInt();
        StringBuilder ans = new StringBuilder();
        while (t-- > 0) {
            int a = fs.nextInt();
            int b = fs.nextInt();
            int xk = fs.nextInt();
            int yk = fs.nextInt();
            int xq = fs.nextInt();
            int yq = fs.nextInt();

            HashSet<String> st = new HashSet<>();

            for (int[] d : dirs) {
                int x1 = xk + d[0] * a;
                int y1 = yk + d[1] * b;
                st.add(x1 + " " + y1);

                if (a != b) {
                    int x2 = xk + d[0] * b;
                    int y2 = yk + d[1] * a;
                    st.add(x2 + " " + y2);
                }
            }

            int count = 0;

            for (int[] d : dirs) {
                int x1 = xq + d[0] * a;
                int y1 = yq + d[1] * b;

                if (st.contains(x1 + " " + y1)) {
                    count++;
                }

                if (a != b) {
                    int x2 = xq + d[0] * b;
                    int y2 = yq + d[1] * a;

                    if (st.contains(x2 + " " + y2)) {
                        count++;
                    }
                }
            }
            ans.append(count).append("\n");
        }
        System.out.print(ans);
    }
}