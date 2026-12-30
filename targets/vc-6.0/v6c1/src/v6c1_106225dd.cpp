// 0x106225dd OPEN flags=/O2 size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern char g_1065db25;
int fn_10621c4d(int, S1 *);

int __stdcall fn_106225dd(S1 *a)
{
    int v0;
    int v1;

    v0 = a->f1c;
    if (((char)((unsigned int)v0 >> 0x18)) == g_1065db25) {
        v1 = v0;
    } else {
        fn_10621c4d(0x19, a);
        v1 = a->f1c;
    }
    return v1 & 0xffffff;
}
