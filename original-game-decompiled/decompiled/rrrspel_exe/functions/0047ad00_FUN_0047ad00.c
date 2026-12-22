
/* ==== FUN_0047ad00 @ 0047ad00 ==== 
 * signature: undefined4 __cdecl FUN_0047ad00(undefined4 * param_1)
 * body: 0047ad00-0047adb7
 */

undefined4 __cdecl FUN_0047ad00(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  
  bVar2 = FUN_0047c380(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_004a75a8) {
    iVar4 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_004a75c8) {
      return 0;
    }
    iVar4 = 1;
  }
  DAT_0051d9ac = DAT_0051d9ac + 1;
  if ((param_1[3] & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_0051d970)[iVar4] == 0) {
    iVar3 = FUN_00472aa0(0x1000);
    (&DAT_0051d970)[iVar4] = iVar3;
    if (iVar3 == 0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_0047ada0;
    }
  }
  uVar1 = (&DAT_0051d970)[iVar4];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_0047ada0:
  param_1[3] = param_1[3] | 0x1102;
  return 1;
}


