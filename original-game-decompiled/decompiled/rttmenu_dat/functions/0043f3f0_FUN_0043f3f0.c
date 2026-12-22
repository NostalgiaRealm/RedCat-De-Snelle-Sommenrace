
/* ==== FUN_0043f3f0 @ 0043f3f0 ==== 
 * signature: undefined __cdecl FUN_0043f3f0(int param_1)
 * body: 0043f3f0-0043f45c
 */

void __cdecl FUN_0043f3f0(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00442a07(DAT_00484a18);
  if (SVar1 < (uint)((int)DAT_00484a14 + (4 - (int)DAT_00484a18))) {
    SVar1 = FUN_00442a07(DAT_00484a18);
    piVar2 = FUN_004428e7(DAT_00484a18,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_00484a14 = piVar2 + ((int)DAT_00484a14 - (int)DAT_00484a18 >> 2);
    DAT_00484a18 = piVar2;
  }
  *DAT_00484a14 = param_1;
  DAT_00484a14 = DAT_00484a14 + 1;
  return;
}


