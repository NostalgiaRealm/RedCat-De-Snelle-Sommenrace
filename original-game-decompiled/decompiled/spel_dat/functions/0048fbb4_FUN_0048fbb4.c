
/* ==== FUN_0048fbb4 @ 0048fbb4 ==== 
 * signature: undefined __cdecl FUN_0048fbb4(int param_1)
 * body: 0048fbb4-0048fc20
 */

void __cdecl FUN_0048fbb4(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00492ad9(DAT_00542190);
  if (SVar1 < (uint)((int)DAT_0054218c + (4 - (int)DAT_00542190))) {
    SVar1 = FUN_00492ad9(DAT_00542190);
    piVar2 = FUN_004929b9(DAT_00542190,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0054218c = piVar2 + ((int)DAT_0054218c - (int)DAT_00542190 >> 2);
    DAT_00542190 = piVar2;
  }
  *DAT_0054218c = param_1;
  DAT_0054218c = DAT_0054218c + 1;
  return;
}


