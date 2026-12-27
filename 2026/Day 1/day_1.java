import java.io.File;
import java.io.FileNotFoundException;
import java.util.Scanner;

public class day_1 {
    public static void main(String[] args) {
        File file = new File("./ex_input.txt");
        Scanner input;

        try {
            input = new Scanner(file);
        } catch (FileNotFoundException e) {
            System.out.println("File not found.");
            return;
        }

        while (input.hasNext()) {
            String nextLine = input.nextLine();
            System.out.println(nextLine);
        }

        input.close();
    }
}
