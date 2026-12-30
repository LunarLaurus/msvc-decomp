// 0x0040455f MATCH flags=/O1 /MD size=86
struct Pass { char *path; int unk4[3]; int flags; int unk14[4]; };
struct State { int unk0; int unk4; Pass *pass; };

extern "C" Pass g_0040b110[];
extern "C" int g_0040b6c8;
extern "C" void fn_00403369(State *);

extern "C" int fn_0040455f(int *passes, State *state, int (*run)(State *))
{
    for (; *passes != 5; passes++) {
        if (g_0040b110[*passes].flags & 1) {
            state->pass = &g_0040b110[*passes];
            state->pass->flags |= 8;
            fn_00403369(state);
            if ((g_0040b6c8 = run(state)) != 0)
                break;
        }
    }
    return g_0040b6c8;
}
