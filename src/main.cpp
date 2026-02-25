#include <tesseract/baseapi.h>
#include <leptonica/allheaders.h>
#include <iostream>

int main()
{
    tesseract::TessBaseAPI api;

    if (api.Init(nullptr, "eng"))
    {
        std::cerr << "Could not initialize tesseract \n";
        return 1;
    }

    Pix* image = pixRead("test.png");
    if (!image) 
    {
        std::cerr << "Could not read image\n";
        return 1;
    }

    api.SetImage(image);
    char *outText = api.GetUTF8Text();

    std::cout << outText << std::endl;
    delete [] outText;
    pixDestroy(&image);
    api.End();
    return 0;
}