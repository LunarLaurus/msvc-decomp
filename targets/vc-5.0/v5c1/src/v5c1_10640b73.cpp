// 0x10640b73 MATCH flags=/O2 size=46
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern char g_1065eef0;
int fn_106402e4(int, S1 *);

int __stdcall fn_10640b73(S1 *a)
{
    int v0;
    int v1;

    v0 = a->f18;
    if (((char)((unsigned int)v0 >> 0x18)) != g_1065eef0) {
        fn_106402e4(0x19, a);
        v1 = a->f18;
    } else {
        v1 = v0;
    }
    return v1 & 0xffffff;
}
