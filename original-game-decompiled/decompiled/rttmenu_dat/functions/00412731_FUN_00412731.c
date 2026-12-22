
/* ==== FUN_00412731 @ 00412731 ==== 
 * signature: undefined __cdecl FUN_00412731(int param_1, int param_2)
 * body: 00412731-0041279a
 */

void __cdecl FUN_00412731(int param_1,int param_2)

{
  int iVar1;
  
  FUN_004126ef();
  if (param_1 != 0) {
    iVar1 = FUN_00412683(param_1);
    if (iVar1 < param_2) {
      FUN_00412683(param_1);
      FUN_00423d00((byte *)s__s__d___illegal_focus__d___max___0045b5f4);
    }
    FUN_0042b860(param_1);
    FUN_0042adf0(param_2);
    DAT_004720a4 = param_1;
  }
  return;
}


