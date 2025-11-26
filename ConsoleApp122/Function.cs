namespace ConsoleApp1;

internal class Function
{
    
    private double a;
    private double b;

    public double A
    {
        get => a;
        set => a = value;
    }

    public double B { get; set; }
   
    public double GetValue(double x) => (a * a * a) / (x + a * a * a * Math.Cos(b) * Math.Cos(b));

    public override string ToString() => $"{a * a * a} / x + {a * a * a} * {Math.Cos(b) * Math.Cos(b)}";
    public void FunctionTable(double xn, double xk, double dx)
    {
        var table = new Table(ToString(), " x ", " f(x) ", 15, 15);
        table.ShowHead();

        for (double x = xn; x <= xk + 0.1; x+=dx)
        {
            table.ShowContent(x, GetValue(x));
        }
        table.ShowLine();
    }

    public static void InputArgumentRange(out double xn, out double xk, out double dx)
    {
        xn = 0; xk = 0; dx = 0;
        bool isOk = false;
        while (!isOk)
        {
            Console.Write("xn:");
            xn = double.Parse(Console.ReadLine()); 
            Console.Write("xk:");
            xk = double.Parse(Console.ReadLine());
            if (xn <= xk)
            {
                Console.WriteLine("dx:");
                dx = double.Parse(Console.ReadLine());
                if (dx > 0) isOk = true;
                else Console.WriteLine("dx nust be positive");
            }
            else Console.WriteLine("xk must be more than xn");
        }
        
    }
}
