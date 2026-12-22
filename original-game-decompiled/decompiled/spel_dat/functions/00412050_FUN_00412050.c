
/* ==== FUN_00412050 @ 00412050 ==== 
 * signature: undefined __cdecl FUN_00412050(int param_1, int param_2)
 * body: 00412050-004120ac
 */

void __cdecl FUN_00412050(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004cb82c == 0) {
    FUN_00483730((byte *)s__s___d__Array_of_active_cops_not_004a82d0);
  }
  if (param_2 == 0) {
    FUN_00412010(param_1);
  }
  else {
    iVar1 = FUN_00412010(param_1);
    if (iVar1 == -1) {
      iVar1 = FUN_00411fd0();
      if (iVar1 != -1) {
        (&DAT_004cb7d8)[iVar1] = param_1;
        return;
      }
    }
  }
  return;
}


