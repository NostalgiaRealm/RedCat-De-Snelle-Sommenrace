
/* ==== FUN_0040ff40 @ 0040ff40 ==== 
 * signature: undefined __cdecl FUN_0040ff40(int param_1, int param_2)
 * body: 0040ff40-0040ff9c
 */

void __cdecl FUN_0040ff40(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004a1a9c == 0) {
    FUN_004611f0(s__s___d__Array_of_active_cops_not_00483640);
  }
  if (param_2 == 0) {
    FUN_0040ff00(param_1);
  }
  else {
    iVar1 = FUN_0040ff00(param_1);
    if (iVar1 == -1) {
      iVar1 = FUN_0040fec0();
      if (iVar1 != -1) {
        (&DAT_004a1a48)[iVar1] = param_1;
        return;
      }
    }
  }
  return;
}


