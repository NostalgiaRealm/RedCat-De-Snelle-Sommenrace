
/* ==== FUN_004044f0 @ 004044f0 ==== 
 * signature: undefined4 __cdecl FUN_004044f0(int * param_1)
 * body: 004044f0-00404566
 */

undefined4 __cdecl FUN_004044f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_004043c0(param_1);
    FUN_004046b0(param_1);
    iVar1 = FUN_004045d0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_00403750((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}


