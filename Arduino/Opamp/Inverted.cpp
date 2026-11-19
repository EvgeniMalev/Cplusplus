
import java.util.Scanner;

public class InvertingAmplifier {

    public static void main(String[] args) {

        Scanner scanner = new Scanner(System.in);

        System.out.print("Vhodno naprezhenie (V): ");
        double Uin = scanner.nextDouble();

        System.out.print("Vhodno saprotivlenie (Ohm): ");
        double Rin = scanner.nextDouble();

        System.out.print("Saprotivlenie na obratnata vrazka (Ohm): ");
        double Rf = scanner.nextDouble();

        if (Rin <= 0 || Rf < 0) {
            System.out.println("Nevalidni saprotivlenia!");
            return;
        }

        double Av = -Rf / Rin;

        double Uout = Av * Uin;

        System.out.println("\n--- Rezultati ---");
        System.out.println("Koeficient na usilvane: " + Av);
        System.out.println("Izhodno naprezhenie: " + Uout + " V");

        scanner.close();
    }
}
