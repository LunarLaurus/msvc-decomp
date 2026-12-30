// 0x104a447f MATCH flags=/Gy /Oy /G5 /O1 size=44
extern "C" unsigned char g_104d2c68[];
extern "C" unsigned char g_104d2c7c[];

int __cdecl FUN_104a447f(int first_arg) {
    int cursor;
    int entry;
    char* count;
    int index;
    cursor = (int)((*(int*)&g_104d2c68));
    entry = (int)((*(int*)&g_104d2c68));
    if (entry > -1) {
        count = (char*)((char*)((entry << 4)) + (*(int*)&g_104d2c7c) + 12);
        index = (int)(first_arg);
        while ((*(int*)(count)) != index) {
            cursor = (int)(cursor - 1);
            count = (char*)(count - 16);
            if (cursor > -1) continue;
            break;
        }
    }
    return (int)(cursor);
}
