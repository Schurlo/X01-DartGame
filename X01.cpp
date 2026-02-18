#include <iostream>
#include <vector>

class Wurf
{
    private:
        int wert;

    public:
        int getWert() const
        {
            return wert;
        }

        int setWert(int wert)
        {
            if(wert < 0 || wert > 180)
            {
                std::cerr << "Wurf ist nicht in der Range 0 bis 180!" << std::endl;
                return -1;
            }
            else
            {
                this->wert = wert;
                return 0;
            }
        }
};

class Spieler
{
    protected:
        int score = 0;
        int avg = 0;
        std::string name;
        std::vector<Wurf> wuerfe;
    
    public:
        Spieler(std::string name, int score)
            :name(name), score(score) 
        {}

        int getScore() {return score;}

        int getAvg() {return avg;}

        std::string getName() {return name;}

        std::vector<Wurf> getWuerfe() {return wuerfe;}

        
        void setScore()
        {
            score -= wuerfe.back().getWert();
        }

        void setAvg()
        {

        }

        void addWuerfe(Wurf &wurf)
        {
            wuerfe.push_back(wurf);
        }

        virtual int werfen() = 0;
};

class Mensch : public Spieler
{
    
};

class Computer : public Spieler
{

};

int main()
{

}