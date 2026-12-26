class Quadrupla{
    private: 
        double a;
        double b;
        double c;
        double d;
    public:
        Quadrupla();
        Quadrupla(double x, double y, double z, double w);

        double getA();
        double getB();
        double getC();
        double getD();

        void setA(double x);
        void setB(double y);
        void setC(double z);
        void setD(double w);

        double somma();
        double prodotto();
        double media();
};