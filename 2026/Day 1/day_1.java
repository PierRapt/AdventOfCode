import java.io.File;
import java.io.FileNotFoundException;
import java.util.Scanner;
import java.util.HashMap;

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

        HashMap<String, Integer> IdsCount = new HashMap<>();
        while (input.hasNext()) {
            String nextLine = input.nextLine();
            Integer IdCount = IdsCount.get(nextLine);
            if (IdCount == null)
                IdCount = 0;
            IdsCount.put(nextLine, ++IdCount);
        }

        for (String key : IdsCount.keySet())
            System.out.println(key + " : " + IdsCount.get(key));

        input.close();
    }
}
