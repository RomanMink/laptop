#include <iostream>
using namespace std;
class Track {
private:
    char* _title;
    int _duration;
public:
    Track(const char* trackTitle, int trackDuration) {
        _title = new char[strlen(trackTitle) + 1];
        strcpy_s(_title, strlen(trackTitle) + 1, trackTitle);
        _duration = trackDuration;
        totalTracks++;
    }
    ~Track() {
        totalTracks++;
        delete[] _title;
    }
    static int totalTracks;
    static void showTotal() {
        cout << totalTracks << endl;
    }
    void play() {
        cout << _title << " " << _duration << endl;
    }
};
int Track::totalTracks{ 0 };
int main()
{
    Track trackOne("civil defens", 600);
    trackOne.play();
    Track::showTotal();
    Track trackTwo("prug skok", 700);
    Track trackThrie("Vintovka", 200);
    Track::showTotal();

}
