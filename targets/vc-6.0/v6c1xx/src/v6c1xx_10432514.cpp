// 0x10432514 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int f8; int unkc[13]; short unk40; unsigned short f42; int fn_10432514(void); };
struct S2 { unsigned char f0; };
extern int g_104bc690;
extern unsigned char g_104d1bc4;
extern unsigned char g_104d1bc8;
extern unsigned char g_104dce80[];
extern int g_104dd820;
int fn_10432592(short, short);

int S1::fn_10432514(void)
{
    int v2;
    char v3;

    if (!(g_104d1bc8 & 8) && ((g_104dce80[g_104dd820] & 2) || (g_104d1bc4 & 4))) {
        goto L1043256e;
    }
L1043253d:
    this->f42 = fn_10432592(this->f42, *(short *)((int)&g_104bc690 + ((v3 = this->f0->f0) & 0xff) * 4));
    for (v2 = 0; ; v2 = 2) {
        return v2;
L1043256e:
        if (this->f8 != 0) {
            goto L1043253d;
        }
    }
}
