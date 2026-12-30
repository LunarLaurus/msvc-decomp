// 0x0043a4d8 OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct T { T *next; int op; unsigned char kind; char unk9; unsigned short type; int unkc; int unk10; int unk14; __int64 value; };
__int64 __fastcall fn_004014b1(unsigned short, __int64);
T *__fastcall fn_107019a1(char);

int fn_0043a4d8(T *leaf, int v)
{
    return (leaf->kind == 7) && ((int)leaf->value == (int)fn_004014b1(leaf->type, v));
}
