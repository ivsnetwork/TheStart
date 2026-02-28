
class point {
    int x;
    int y;

    public void printp(int x, int y) {
        System.out.println(x + " " + y);
    }

    point(int x, int y) {
        this.x = x;
        this.y = y;
    }
}

class test {
    public static int add(int a, int b) {
        return a + b;
    }

    public static int factorial(int a, int b) {
        if (a == 0) {
            return b;
        }
        return factorial(a - 1, b * a);
    }
}

public class Java1 {
    public static void main(String[] args) {
        int a = 5;
        int b = a == 3 ? 1 : 2;
        System.out.println("Hello");
        System.out.println(b);
        point p = new point(0, 10);
        p.printp(a, b);
        System.out.println(test.add(a, b));
        System.out.println(test.factorial(a, 1));
        int c = 0;
        System.out.print(c);

    }
}