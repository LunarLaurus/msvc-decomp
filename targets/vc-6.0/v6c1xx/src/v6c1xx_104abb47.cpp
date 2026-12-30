// 0x104abb47 MATCH flags=/Gy /O2 /Oy /G5 size=35
extern "C" unsigned char g_104d2cb8[];

void __cdecl FUN_104abb47() {
    int entry = 0;
    char* cursor;
    cursor = (char*)((*(unsigned int*)&g_104d2cb8));
    if ((cursor)) {
        entry = (int)((*(unsigned short*)(cursor)));
        if ((entry)) {
            entry = (int)((*(unsigned int*)((char*)((*(unsigned int*)(cursor + 8))) + entry * 4 - 4)));
            if ((entry)) {
                *(unsigned char*)((char*)(entry) + 20) = (unsigned char)(1);
            }
        }
    }
    (unsigned int)(entry);
    return;
}
