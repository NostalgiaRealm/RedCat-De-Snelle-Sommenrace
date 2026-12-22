
/* ==== FUN_00406ef9 @ 00406ef9 ==== 
 * signature: undefined __register FUN_00406ef9(undefined4 * param_1, undefined4 param_2, undefined4 param_3, double param_4)
 * body: 00406ef9-00406efb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406ef9(undefined4 *param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_c;
  int iStack_8;
  
  uVar1 = (ulonglong)ROUND(param_4 * (double)_DAT_0041014c);
  iStack_c = (int)uVar1;
  iStack_8 = (int)(uVar1 >> 0x20);
  if ((longlong)uVar1 < 0) {
    uVar1 = CONCAT44(-(uint)(iStack_c != 0) - iStack_8,-iStack_c);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00410150);
    iVar2 = -(int)(uVar1 / DAT_00410150);
  }
  else {
    iVar2 = (int)(uVar1 / DAT_00410150);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00410150);
  }
  *param_1 = uVar3;
  param_1[1] = iVar2 + 0xa955a;
  return;
}


