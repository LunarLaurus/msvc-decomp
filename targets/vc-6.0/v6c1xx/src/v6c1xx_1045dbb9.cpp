// 0x1045dbb9 MATCH flags=/Gy /O1 /Oy /G5 size=62
struct Callee_1045d8a4 { int fn_1045d8a4(); };
struct Callee_1045d8b0 { int fn_1045d8b0(); };
struct Callee_1045d8f3 { int fn_1045d8f3(); };

void __cdecl FUN_1045dbb9(int first_arg) {
    int total = 0;
    int cursor;
    int entry;
    int count;
    int index;
    int limit;
    int state;
    int result;
    cursor = (int)(first_arg);
    if ((cursor)) {
        entry = (int)(((Callee_1045d8a4*)((char*)(cursor) + 12))->fn_1045d8a4());
        count = (int)(((Callee_1045d8a4*)((char*)(cursor) + 24))->fn_1045d8a4());
        index = (int)(((Callee_1045d8a4*)((char*)(cursor) + 36))->fn_1045d8a4());
        limit = (int)(((Callee_1045d8f3*)((char*)(cursor) + 4))->fn_1045d8f3());
        state = (int)(((Callee_1045d8f3*)((char*)(cursor) + 8))->fn_1045d8f3());
        result = (int)(((Callee_1045d8b0*)((char*)(cursor) + 12))->fn_1045d8b0());
        total = (int)(result);
    }
    return;
}
