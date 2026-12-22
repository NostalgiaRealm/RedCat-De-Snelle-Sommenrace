
/* ==== FUN_0048d800 @ 0048d800 ==== 
 * signature: int __cdecl FUN_0048d800(int param_1)
 * body: 0048d800-0048d848
 */

int __cdecl FUN_0048d800(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(DAT_00540478 + 8);
  iVar3 = DAT_00540478;
  while( true ) {
    if (iVar1 == -1) {
      FUN_00483730((byte *)s__s__d_____get_control_index__win_004c7e0c);
      return -1;
    }
    if (*(int *)(iVar3 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x1c;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


