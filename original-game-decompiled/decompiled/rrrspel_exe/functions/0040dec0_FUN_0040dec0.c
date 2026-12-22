
/* ==== FUN_0040dec0 @ 0040dec0 ==== 
 * signature: undefined __cdecl FUN_0040dec0(int param_1, int param_2)
 * body: 0040dec0-0040df66
 */

void __cdecl FUN_0040dec0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004659d0(s_check_racer_trigger__d___d___00489f10);
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 * 0xb0 + 0x18 + DAT_004e6030);
  }
  iVar2 = 2;
  iVar1 = *(int *)(DAT_004e6030 + 0xc + param_1 * 0xb0);
  iVar3 = param_2 * 0x984 + 0xec;
  do {
    FUN_0040df70(*(undefined4 *)(DAT_004e7d30 + iVar3),iVar1,param_1);
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0040df70(*(undefined4 *)
                (*(int *)(DAT_004e6030 + 0x20 + param_1 * 0xb0) * 0x50 + 4 + DAT_004e7d78),iVar1,
               param_1);
  return;
}


