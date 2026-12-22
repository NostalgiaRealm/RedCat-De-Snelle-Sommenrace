
/* ==== FUN_004079c0 @ 004079c0 ==== 
 * signature: undefined4 __cdecl FUN_004079c0(char * param_1, undefined4 * param_2, int * param_3)
 * body: 004079c0-00407b90
 */

undefined4 __cdecl FUN_004079c0(char *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  uint local_2c;
  int local_28;
  int *local_24;
  int local_1c;
  int local_18;
  int local_14;
  char local_10 [3];
  int local_d;
  undefined4 local_6;
  
  uVar1 = *(uint *)(&DAT_004cad7c + (int)param_1 * 0x24);
  bVar7 = (uVar1 & 0x1000) != 0;
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 0x40) == 0) {
      local_28 = (-(uint)((uVar1 & 0x80) != 0) & 0xfffffffe) + 2;
    }
    else {
      local_28 = 1;
    }
  }
  else {
    local_28 = 3;
  }
  FUN_00407940((int)param_1,&local_1c,&local_18,&local_14);
  iVar2 = (&DAT_004cad70)[(int)param_1 * 9];
  local_24 = &local_d;
  local_2c = 0;
  local_10[0] = '\0';
  local_10[1] = 0;
  local_10[2] = 0;
  local_d = *(int *)(DAT_00509728 + 0x24 + iVar2 * 0xc4);
  param_1 = local_10 + 1;
  pcVar4 = local_10 + 2;
  pcVar5 = local_10;
  iVar6 = local_d;
  do {
    iVar3 = FUN_00411eb0(iVar2,iVar6,local_1c,local_28,bVar7);
    if (*pcVar5 == '\x01') {
      iVar3 = -1;
    }
    *pcVar5 = '\x01';
    if (iVar3 == -1) {
      iVar3 = FUN_00411eb0(iVar2,iVar6,local_18,local_28,bVar7);
      if (*param_1 == '\x01') {
        iVar3 = -1;
      }
      *pcVar5 = '\x01';
      if (iVar3 != -1) goto LAB_00407af8;
      iVar3 = FUN_00411eb0(iVar2,iVar6,local_14,local_28,bVar7);
      if (*pcVar4 == '\x01') {
        iVar3 = -1;
      }
      *pcVar4 = '\x01';
      if (iVar3 != -1) goto LAB_00407af8;
      if ((int)local_2c < 1) {
        return local_2c & 0xffffff00;
      }
      local_2c = local_2c - 1;
      param_1 = param_1 + -7;
      pcVar5 = pcVar5 + -7;
      pcVar4 = pcVar4 + -7;
      local_24 = (int *)((int)local_24 + -7);
      iVar3 = iVar6;
    }
    else {
LAB_00407af8:
      local_2c = local_2c + 1;
      param_1 = param_1 + 7;
      pcVar5 = pcVar5 + 7;
      pcVar4 = pcVar4 + 7;
      local_24 = (int *)((int)local_24 + 7);
      if ((int)local_2c < 2) {
        *pcVar5 = '\0';
        *param_1 = '\0';
        *pcVar4 = '\0';
        *local_24 = iVar3;
      }
    }
    iVar6 = iVar3;
    if (1 < (int)local_2c) {
      *param_2 = local_6;
      *param_3 = iVar3;
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  } while( true );
}


