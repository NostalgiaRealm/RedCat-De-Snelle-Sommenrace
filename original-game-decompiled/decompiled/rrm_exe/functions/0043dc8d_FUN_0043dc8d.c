
/* ==== FUN_0043dc8d @ 0043dc8d ==== 
 * signature: undefined __cdecl FUN_0043dc8d(int * param_1, int * param_2)
 * body: 0043dc8d-0043dd88
 */

void __cdecl FUN_0043dc8d(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 local_70 [104];
  int local_8;
  
  FUN_0044e2e6(local_70,(byte *)s___99s_004724cc);
  if (*(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 0x180) + 4) < 1) {
    local_8 = *param_1 + 1;
  }
  else {
    local_8 = ((*param_1 + 1) * *(int *)(DAT_0047d0a0 + 0x80)) /
              *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 0x180) + 4);
  }
  if (0x65 < local_8) {
    local_8 = 100;
  }
  local_70[local_8] = 0;
  if (param_1[0x13] == 0) {
    FUN_0043b461(param_1[5]);
    FUN_0043b491(param_1[4]);
  }
  else {
    FUN_0043b461(param_1[7]);
    FUN_0043b491(param_1[6]);
  }
  pbVar4 = &DAT_004724d4;
  iVar2 = param_2[1] + param_1[0xc] * param_1[0x11];
  iVar3 = *param_2;
  iVar1 = FUN_004384d1();
  FUN_0043b9ee(iVar1,iVar3,iVar2,pbVar4);
  return;
}


