#include "TextEngine.h"
#include "font.h"

void TextEngine::SetText(const char* txt)
{
  mtext = txt;
  mpos = txt;
  mcharline = 0;
  mcharline = 7;
  if ( OnChar != nullptr ) OnChar();
}

void TextEngine::Process()
{
  if ( mcountdown-- == 0 ) {
    byte fline = ((byte*)(&font[(*mpos)-' ']))[mcharline];
    mscreen.ScrollUp();
    for ( int pixel = 0; pixel < 8; pixel++) {
      if ( fline & 0x80 ) {
        mscreen.Pixel(pixel + offset, 0) = color;
      } else {
        mscreen.Pixel(pixel + offset, 0) = CRGB::Black;
      }
      fline = fline << 1;
    }
    mcountdown = speed;
    if ( mcharline-- == 0 ) {
      mcharline = 7;
      if ( *++mpos == 0) {
        mpos = mtext;
      }
      if ( OnChar != nullptr ) OnChar();
    }
  }
}
