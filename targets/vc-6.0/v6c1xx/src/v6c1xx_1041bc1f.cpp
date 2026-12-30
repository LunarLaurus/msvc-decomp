// 0x1041bc1f OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int f0; S1 *f4; int f8; int unkc; int unk10; int unk14; char f18; void fn_1041bc1f(int); int fn_1042e302(int); };

void S2::fn_1041bc1f(int p1)
{
    int v0;
    char v2;
    S1 *v3;

    if ((unsigned int)(this->f4 + 6) > (this->f8 + this->f0)) {
        goto L1047de13;
    }
    do {
        v0 = 1;
L1041bc3c:
        v2 = this->f18;
        this->f18 &= v0 & -0xff;
        if (v2 & (char)(v0 & -0xff)) {
            if (!(p1 & -0x80)) {
                this->f4->f0 = p1;
                this->f4++;
                return;
            }
            this->f4->f0 = -0x80;
            v3 = this->f4++;
            *(int *)(S1 *)(v3 + 1) = p1;
            this->f4 += 4;
            return;
        }
        return;
L1047de13:
        ;
    } while ((v0 = this->fn_1042e302(6)) != 0);
    goto L1041bc3c;
}
