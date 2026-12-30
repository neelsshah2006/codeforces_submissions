import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Deque;

public class AValeriyandDeque {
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

    public static void main(String[] args) throws IOException {
        FastScanner fs = new FastScanner();
        int n = fs.nextInt();
        int q = fs.nextInt();
        Deque<Integer> dq = new ArrayDeque<>();
        int max = Integer.MIN_VALUE;
        for (int i = 0; i < n; i++) {
            dq.addLast(fs.nextInt());
            max = Math.max(max, dq.peekLast());
        }

        ArrayList<int[]> ops = new ArrayList<>();
        while (dq.peekFirst() != max) {
            int a = dq.pollFirst();
            int b = dq.pollFirst();
            ops.add(new int[] { a, b });
            int mn = Math.min(a, b), mx = Math.max(a, b);
            dq.addFirst(mx);
            dq.addLast(mn);
        }

        ArrayList<Integer> remaining = new ArrayList<>();
        dq.pollFirst();
        while (!dq.isEmpty()) {
            remaining.add(dq.pollFirst());
        }

        StringBuilder ans = new StringBuilder();
        while (q-- > 0) {
            long m = fs.nextLong();
            if (m <= ops.size()) {
                ans.append(ops.get((int) m - 1)[0]).append(" ").append(ops.get((int) m - 1)[1]).append("\n");
            } else {
                ans.append(max).append(" ").append(remaining.get((int) ((m - ops.size() - 1) % (n - 1)))).append("\n");
            }
        }
        System.out.println(ans);
    }
}