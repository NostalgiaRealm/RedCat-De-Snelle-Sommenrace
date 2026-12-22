
/* ==== FUN_0046cc00 @ 0046cc00 ==== 
 * signature: int __cdecl FUN_0046cc00(int param_1)
 * body: 0046cc00-0046cc4a
 */

int __cdecl FUN_0046cc00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(DAT_005156e0 + 8);
  iVar2 = 0;
  iVar3 = DAT_005156e0;
  while( true ) {
    if (iVar1 == -1) {
      FUN_004611f0(s__s__d_____get_control_index__win_0049d5a4);
      return -1;
    }
    if (*(int *)(iVar3 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x1c;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


