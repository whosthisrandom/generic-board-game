#include <string>

class Player {
    public:
        // Player constructors and destructor
        Player(std::string& name, int& spacesLeft) {
            this->name = name;
            this->spacesLeft = spacesLeft;
        }
        Player(std::string& name) {
            this->name = name;
            spacesLeft = 30;
        }
        Player() {
            name = "Anonymous";
            spacesLeft = 30;
        }
        ~Player() {}
        
        // getter functions
        std::string getName() {
            return name;
        }
        int getSpacesLeft() {
            return spacesLeft;
        }
        
        // setter functions
        void setName(std::string& name) {
            this->name = name;
        }
        void setSpacesLeft(int& spacesLeft) {
            this->spacesLeft = spacesLeft;
        }
    private:
        std::string name {};
        int spacesLeft {};
        
};