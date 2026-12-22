
/* ==== FUN_00486cc0 @ 00486cc0 ==== 
 * signature: undefined4 __cdecl FUN_00486cc0(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 00486cc0-00486d38
 */

undefined4 __cdecl FUN_00486cc0(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  
  FUN_00483530((byte *)s__s__d__004c62f8);
  iVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_00483530((byte *)s__s__d__004c62f8);
      FUN_00486be0(param_1,param_2,iVar1,param_3,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  FUN_00483530((byte *)s__s__d__004c62f8);
  return 0;
}


