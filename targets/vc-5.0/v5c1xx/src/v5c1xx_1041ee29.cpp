// 0x1041ee29 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned int f0; int unk4; int f8; S2 *fc; unsigned short fn_1041ee29(int); };
struct S2 { int fn_1041ee58(int, int); };
extern unsigned int g_104cd7bc;

unsigned short S1::fn_1041ee29(int p1)
{
    unsigned int v2;
    int v1;

    if (this->f8 > (v2 = (p1 - 1) / g_104cd7bc + 1)) {
        v2 = this->f8;
    }
    this->f0 = v1 = this->fc->fn_1041ee58(v2, (int)this + 4);
    return v1;
}
