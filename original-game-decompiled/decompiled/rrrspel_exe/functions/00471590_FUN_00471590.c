
/* ==== FUN_00471590 @ 00471590 ==== 
 * signature: int __cdecl FUN_00471590(int param_1)
 * body: 00471590-004715da
 */

int __cdecl FUN_00471590(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(DAT_0051d058 + 8);
  iVar2 = 0;
  iVar3 = DAT_0051d058;
  while( true ) {
    if (iVar1 == -1) {
      FUN_00465b80(s__s__d_____get_control_index__win_004a4c5c);
      return -1;
    }
    if (*(int *)(iVar3 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x1c;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


