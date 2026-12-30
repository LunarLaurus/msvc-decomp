// 0x104a99bd MATCH flags=/O2 size=130
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fn_104a99bd(int); };
unsigned int fn_1041ed2b(int);
unsigned int fn_1041ed31(int);

int S1::fn_104a99bd(int p1)
{
    unsigned int v0;
    int v4;
    int v3;
    int v6;
    unsigned int v7;

    if (p1 > (v0 = this->f8)) {
        if (p1 > ((v0 * 3) >> 1)) {
            v3 = p1;
            goto L104a99db;
        }
        v3 = (v0 * 3) >> 1;
L104a99db:
        if ((v4 = fn_1041ed2b(v3 * 8)) == 0) {
            return 0;
        }
        if (this->f0) {
            for (v7 = 0; v7 < this->f4; *(int *)((char *)(v4 + v7 * 8) - 4) = *(int *)((char *)(v6 + 8 * v7) - 4)) {
                *(int *)((char *)(v4 + ++v7 * 8) - 8) = *(int *)((char *)((v6 = this->f0) + v7 * 8) - 8);
            }
            fn_1041ed31(this->f0);
        }
        this->f0 = v4;
        this->f8 = v3;
    }
    this->f4 = p1;
    return 1;
}
