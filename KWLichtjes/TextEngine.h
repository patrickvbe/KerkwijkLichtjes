#include "Screen.h"

class TextEngine
{
  public:
    TextEngine(Screen& screen)
    : mscreen(screen) {}
    void SetText(const char* txt);
    void Process();

    CRGB  color = CRGB::Red;
    int   speed = 5;
    int   offset = 2;
    void (*OnChar)() = nullptr;

  private:
    Screen& mscreen;
    const char* mtext = nullptr;
    const char* mpos = nullptr;
    int   mcharline = 0;
    int   mcountdown = 0;
};
