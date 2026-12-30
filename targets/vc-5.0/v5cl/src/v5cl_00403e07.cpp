// 0x00403e07 MATCH flags=/O1 /MD size=86
struct Pass { char *path; int unk4[3]; int flags; int unk14[4]; };
struct State { int unk0; int unk4; Pass *pass; };

extern "C" Pass g_004090a8[];
extern "C" int g_00409650;
extern "C" void fn_00402e6b(State *);

extern "C" int fn_00403e07(int *passes, State *state, int (*run)(State *))
{
    for (; *passes != 5; passes++) {
        if (g_004090a8[*passes].flags & 1) {
            state->pass = &g_004090a8[*passes];
            state->pass->flags |= 8;
            fn_00402e6b(state);
            if ((g_00409650 = run(state)) != 0)
                break;
        }
    }
    return g_00409650;
}
