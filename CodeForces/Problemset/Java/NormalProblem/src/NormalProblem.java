import java.util.Scanner;

public class NormalProblem {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int t;
        String a = "";

        t = scanner.nextInt();

        for (int i = 0; i < t; i++) {
            a = scanner.nextLine();
        }

        int strLength = a.length();

        for (int i = a.length(); i >= 0 ; i--) {
            for (int j = 0; j < a.length(); j++) {
                if (a.equals("p")) {
                    a = "q";
                } else if (a.equals("q")) {
                    a = "p";
                }
            }
        }

        scanner.close();
    }
}
