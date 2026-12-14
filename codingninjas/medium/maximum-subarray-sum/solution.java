import java.util.Scanner;

public class Main {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        long currentSum = 0;
        long maxSum = Long.MIN_VALUE;

        for (int i = 0; i < n; i++) {
            int num = sc.nextInt();

            currentSum = Math.max(num, currentSum + num);

            maxSum = Math.max(maxSum, currentSum);
        }

        System.out.println(maxSum);

        sc.close();
    }
}