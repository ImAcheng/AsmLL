#include "i_output.h"
#include "loader.h"

int main(int argc, char** argv) {
    if (argc == 0) {
        printf("CASMLL");
    }

    Instruction* inst = load(argv[1]);

    return 0;
}