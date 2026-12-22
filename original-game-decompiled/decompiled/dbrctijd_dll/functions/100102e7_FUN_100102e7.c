
/* ==== FUN_100102e7 @ 100102e7 ==== 
 * signature: undefined4 __cdecl FUN_100102e7(undefined4 * param_1)
 * body: 100102e7-10010373
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100102e7(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  
  bVar2 = FUN_100135a4(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_1002c0d8) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_1002c0f8) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_1002f698 = _DAT_1002f698 + 1;
  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_1002f69c)[iVar3] == 0) {
    pvVar4 = _malloc(0x1000);
    (&DAT_1002f69c)[iVar3] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_10010363;
    }
  }
  uVar1 = (&DAT_1002f69c)[iVar3];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_10010363:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x1102;
  return 1;
}


