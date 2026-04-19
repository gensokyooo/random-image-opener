#include <iostream>
#include <filesystem>
#include <vector>
#include <random>
#include <cstdlib>

namespace fs = std::filesystem;
using namespace std;

int main () {

    vector <string> images;

    for (const auto& entry: fs::directory_iterator("images")) {
        string path = entry.path().string();
        if (path.find(".png") != string::npos ||
            path.find (".jpg") != string::npos ||
            path.find (".jpeg") != string::npos) {
            images.push_back(path);
            }
    }
        if (images.empty()) {
            cout << "No images found";
            return 0;
        }

        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution <> dist(0, images.size() - 1);
        string selected = images[dist(gen)];
        cout << "Opening: " << selected << "\n";
        string command = "start \"\" \"" + selected + "\"";
        system(command.c_str());
    }
