import java.io.IOException;
import java.io.InputStream;

public class EScuza {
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
    }

    public static int upperBound(int[] arr, int target) {
        int low = 0;
        int high = arr.length;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] <= target) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return low;
    }

    public static void main(String[] args) throws IOException {
        FastScanner fs = new FastScanner();
        int t = fs.nextInt();
        StringBuilder ans = new StringBuilder();
        while (t-- > 0) {
            int n = fs.nextInt();
            int q = fs.nextInt();
            long[] a = new long[n + 1];
            int[] prefMax = new int[n + 1];
            for (int i = 1; i <= n; i++) {
                int x = fs.nextInt();
                a[i] = x + a[i - 1];
                prefMax[i] = Math.max(prefMax[i - 1], x);
            }

            for (int i = 0; i < q; i++) {
                int k = fs.nextInt();
                int idx = upperBound(prefMax, k);
                ans.append(a[idx - 1]).append(" ");
            }
            ans.append("\n");
        }
        System.out.print(ans);
    }
}