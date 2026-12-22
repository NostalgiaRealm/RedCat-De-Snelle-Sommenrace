
/* ==== FUN_00475fc0 @ 00475fc0 ==== 
 * signature: undefined4 __cdecl FUN_00475fc0(undefined4 * param_1)
 * body: 00475fc0-00476077
 */

undefined4 __cdecl FUN_00475fc0(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  
  bVar2 = FUN_00477980(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_0049fef8) {
    iVar4 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_0049ff18) {
      return 0;
    }
    iVar4 = 1;
  }
  DAT_0051603c = DAT_0051603c + 1;
  if ((param_1[3] & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_00516000)[iVar4] == 0) {
    iVar3 = FUN_0046e130(0x1000);
    (&DAT_00516000)[iVar4] = iVar3;
    if (iVar3 == 0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_00476060;
    }
  }
  uVar1 = (&DAT_00516000)[iVar4];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_00476060:
  param_1[3] = param_1[3] | 0x1102;
  return 1;
}


