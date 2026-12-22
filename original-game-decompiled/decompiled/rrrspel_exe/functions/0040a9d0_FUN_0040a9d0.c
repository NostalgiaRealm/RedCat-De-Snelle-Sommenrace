
/* ==== FUN_0040a9d0 @ 0040a9d0 ==== 
 * signature: undefined4 __cdecl FUN_0040a9d0(int param_1, undefined4 * param_2, int * param_3)
 * body: 0040a9d0-0040ab17
 */

undefined4 __cdecl FUN_0040a9d0(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *local_18;
  char local_10 [3];
  int local_d;
  undefined4 local_6;
  
  iVar1 = param_1;
  param_1 = 0;
  local_10[0] = '\0';
  iVar1 = (&DAT_004a8888)[iVar1 * 9];
  local_10[1] = 0;
  local_10[2] = 0;
  pcVar6 = local_10 + 2;
  pcVar3 = local_10 + 1;
  pcVar5 = local_10;
  local_d = *(int *)(iVar1 * 0xb0 + 0x20 + DAT_004e6030);
  local_18 = &local_d;
  iVar4 = local_d;
  do {
    iVar2 = FUN_0040f770(iVar1,iVar4,1);
    if (*pcVar5 == '\x01') {
      iVar2 = -1;
    }
    *pcVar5 = '\x01';
    if (iVar2 == -1) {
      iVar2 = FUN_0040f770(iVar1,iVar4,2);
      if (*pcVar3 == '\x01') {
        iVar2 = -1;
      }
      *pcVar5 = '\x01';
      if (iVar2 != -1) goto LAB_0040aa93;
      iVar2 = FUN_0040f770(iVar1,iVar4,0);
      if (*pcVar6 == '\x01') {
        iVar2 = -1;
      }
      *pcVar6 = '\x01';
      if (iVar2 != -1) goto LAB_0040aa93;
      if (param_1 < 1) {
        return param_1 & 0xffffff00;
      }
      param_1 = param_1 + -1;
      pcVar5 = pcVar5 + -7;
      pcVar3 = pcVar3 + -7;
      pcVar6 = pcVar6 + -7;
      local_18 = (int *)((int)local_18 + -7);
      iVar2 = iVar4;
    }
    else {
LAB_0040aa93:
      param_1 = param_1 + 1;
      pcVar5 = pcVar5 + 7;
      pcVar3 = pcVar3 + 7;
      pcVar6 = pcVar6 + 7;
      local_18 = (int *)((int)local_18 + 7);
      if (param_1 < 2) {
        *pcVar5 = '\0';
        *pcVar3 = '\0';
        *pcVar6 = '\0';
        *local_18 = iVar2;
      }
    }
    iVar4 = iVar2;
    if (1 < param_1) {
      *param_2 = local_6;
      *param_3 = iVar2;
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  } while( true );
}


