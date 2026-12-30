// 0x10451ab4 OPEN flags=/O2 size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; int fn_10406c22(void); };
struct S2 { int fn_104065fc(int); };
struct S3 { int unk0; int f4; int f8; short fc; int fn_10451b40(S4 *); int fn_10433d42(S4 *); char fn_10451ab4(void); };
struct S4 { char f0; };
extern int g_104d4678;
extern int g_104dcde0;
extern int g_104dcde4;
extern int g_104e4550;
S4 *fn_10407d15(int, char);

char S3::fn_10451ab4(void)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S4 *v8;

    if (!this->f4) {
        if (this->f8) {
            v0 = g_104d4678;
            if (v0) {
                v1 = v0 << 5;
                v2 = (S1 *)(v1 + ((int)((int)&g_104e4550)));
                v3 = v2->f0;
                v4 = v3 + 48;
                v2->f0 = v4;
                if ((unsigned int)v4 > (unsigned int)v2->f4) {
                    v2->fn_10406c22();
                }
                v6 = v3;
            } else {
                if ((unsigned int)g_104dcde4 < 48) {
                    ((S2 *)&g_104dcde0)->fn_104065fc(0x30);
                }
                v5 = g_104dcde0;
                g_104dcde0 += 0x30;
                g_104dcde4 -= 0x30;
                v6 = v5;
            }
            if (v6) {
                memcpy((void *)v6, (void *)this->f8, 0x30);
                v7 = v6;
            } else {
                v7 = 0;
            }
            v8 = fn_10407d15(v7, (((unsigned short)this->fc) & 0xfff) == 0x802);
        } else {
            v8 = fn_10407d15(0, (((unsigned short)this->fc) & 0xfff) == 0x802);
        }
        if (v8->f0 == (-0x6a)) {
            return this->fn_10451b40(v8);
        }
        return this->fn_10433d42(v8);
    } else {
        return 0;
    }
}
