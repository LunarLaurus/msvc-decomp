// 0x10493251 MATCH flags=/O2 size=29
struct S1;
struct S2;
struct S1 { S2 *f0; void fn_10493251(int a); };
struct S2 { int f0; S2 *f4; int f8; };

void S1::fn_10493251(int a)
{
    S2 *v3;

    for (v3 = this->f0; v3; v3 = v3->f4) {
        if (v3->f0 == a) {
            goto L10493268;
        }
    }
    v3 = 0;
L10493268:
    v3->f8--;
}
