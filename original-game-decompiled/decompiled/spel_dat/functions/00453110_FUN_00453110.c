
/* ==== FUN_00453110 @ 00453110 ==== 
 * signature: undefined __cdecl FUN_00453110(int * param_1, int param_2)
 * body: 00453110-00453166
 */

void __cdecl FUN_00453110(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_00453090();
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_00453050(param_1);
    if (iVar1 < param_2) {
      FUN_00453050(param_1);
      FUN_00483730((byte *)s__s__d___illegal_focus__d___max___004bcb30);
    }
    FUN_0048d8e0((int)param_1);
    FUN_0048d600(param_2);
    DAT_00509020 = param_1;
  }
  return;
}


