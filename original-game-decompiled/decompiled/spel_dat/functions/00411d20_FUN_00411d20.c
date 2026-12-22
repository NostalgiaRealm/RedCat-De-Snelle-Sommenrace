
/* ==== FUN_00411d20 @ 00411d20 ==== 
 * signature: uint __cdecl FUN_00411d20(int param_1, int param_2, char param_3)
 * body: 00411d20-00411df3
 */

uint __cdecl FUN_00411d20(int param_1,int param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char local_1;
  
  local_1 = '\0';
  iVar6 = param_2 * 0x50;
  if (((*(byte *)(iVar6 + DAT_0050b3e0) & 4) != 0) && (param_3 == '\0')) {
    return DAT_0050b3e0 & 0xffffff00;
  }
  iVar2 = *(int *)(iVar6 + 0x24 + DAT_0050b3e0);
  uVar4 = DAT_0050b3e0;
  if ((0 < iVar2) && (iVar5 = 0, 0 < iVar2)) {
    do {
      uVar4 = DAT_0050b3e0;
      if (local_1 != '\0') goto LAB_00411de4;
      iVar2 = FUN_00468d80((void *)(iVar6 + DAT_0050b3e0),iVar5);
      iVar3 = FUN_00407900(iVar2);
      bVar1 = false;
      if ((iVar3 != -1) && ((&DAT_004cad74)[iVar3 * 9] == 1)) {
        bVar1 = true;
      }
      if ((*(float *)(DAT_00509728 + 0x98 + param_1 * 0xc4) <=
           *(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4)) || (bVar1)) {
        iVar5 = iVar5 + 1;
      }
      else {
        local_1 = '\x01';
      }
    } while (iVar5 < *(int *)(iVar6 + 0x24 + DAT_0050b3e0));
    uVar4 = CONCAT31((int3)(DAT_0050b3e0 >> 8),local_1);
    if (local_1 != '\0') {
LAB_00411de4:
      return uVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}


