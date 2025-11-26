using System;

class Function
{
    private double a;
    private double b;

    public double A
    {
        get => a;
        set => a = value;
    }

    public double B
    {
        get => b;
        set => b = value;
    }

    public double Calculate(double x)
    {
        return (1 + Math.Cos((x + a)*(x + a)))/ Math.Abs(x * x * x - (2 * (b*b)));
    }
}


class Table
{
    private string header;
    private string columnHeaderLeft;
    private string columnHeaderRight;
    private int columnLeftWidth;
    private int columnRightWidth;
    public Table(string header, string columnHeaderLeft, string columnHeaderRight, int columnLeftWidth, int columnRightWidth)
    {
        this.header = header;
        this.columnHeaderLeft = columnHeaderLeft;
        this.columnHeaderRight = columnHeaderRight;
        this.columnLeftWidth = columnLeftWidth;
        this.columnRightWidth = columnRightWidth;
    }

    public void ShowHead()
    {
 
        Console.WriteLine("   " + header);
        ShowLine();
        string format = "*{0,-" + (columnLeftWidth - 2) + "}  *{1,-" + (columnRightWidth - 2) + "}  *";
        Console.WriteLine(format, columnHeaderLeft, columnHeaderRight);
        ShowLine();
    }

    public void ShowLine()
    {

        for (int i = 1; i <= columnLeftWidth + columnRightWidth + 3; i++)
        {
            Console.Write("*");
        }
        Console.WriteLine();
    }

    public void ShowContent(double value1, double value2)
    {
        string format = "*{0,-" + (columnLeftWidth - 2) + ":f2}  *{1,-" + (columnRightWidth - 2) + ":f3}  *";
        Console.WriteLine(format, value1, value2);
    }

    public void ShowFooter()
    {
       
        ShowLine();
    }
}

class Program
{
    static void Main()
    {
        
        Function function1 = new Function();
        Console.Write("Введите значение для a: ");
        function1.A = double.Parse(Console.ReadLine());

        Console.Write("Введите значение для b: ");
        function1.B = double.Parse(Console.ReadLine());

        
        double[] valuesFunction1 = new double[20];

        int xn, xk, xh, k;

        Console.Write("Введите значение для xn: ");
        xn = int.Parse(Console.ReadLine());
        Console.Write("Введите значение для xk: ");
        xk = int.Parse(Console.ReadLine());
        Console.Write("Введите значение для xh: ");
        xh = int.Parse(Console.ReadLine());

        for (int i = xn; i <= xk; i += xh)
        {
            valuesFunction1[i] = function1.Calculate(i);

        }

       
        Table table = new Table("Значения функций", "x", "y", 15, 15);
        table.ShowHead();
        k = 0;
        for (int i = xn; i <= xk; i += xh)
        {
            table.ShowContent(i, valuesFunction1[k]);
            k++;
        }

        table.ShowFooter();

        Console.ReadKey();
    }
}