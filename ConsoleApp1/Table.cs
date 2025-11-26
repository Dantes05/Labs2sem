namespace ConsoleApp1
{
    internal class Table
    {
        private string _head;
        private string _columnHeadLeft;
        private string _columnHeadRight;
        private int _columnLeftWidth;
        private int _columnRightWidth;

        public Table(string head, string columnHeadLeft, string columnHeadRight, int columnLeftWidth, int columnRightWidth)
        {
            _head = head;
            _columnHeadLeft = columnHeadLeft;
            _columnHeadRight = columnHeadRight;
            _columnLeftWidth = columnLeftWidth;
            _columnRightWidth = columnRightWidth;
        }

        public void ShowHead()
        {
            Console.WriteLine(_head);
            ShowLine();
            string format = "*{0," + _columnLeftWidth + "}*{1," + _columnRightWidth + "}*";
            Console.WriteLine(format, _columnHeadLeft, _columnHeadRight);
            ShowLine();
        }

        public void ShowLine()
        {
            for (int i = 0; i < _columnLeftWidth + _columnRightWidth + 3; i++)
            {
                Console.Write("*");
            }
            Console.WriteLine();
        }

        public void ShowContent(double value1, double value2)
        {
            string format = "*{0," + (_columnLeftWidth - 3) + ":f4}   *{1," + (_columnRightWidth - 2) + ":f4}  *";
            Console.WriteLine(format, value1, value2);
        }

    }
}

