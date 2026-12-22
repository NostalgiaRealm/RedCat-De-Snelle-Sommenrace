
/* ==== FUN_00429e10 @ 00429e10 ==== 
 * signature: undefined4 __cdecl FUN_00429e10(int param_1, int param_2)
 * body: 00429e10-00429eb4
 */

undefined4 __cdecl FUN_00429e10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 1) {
    return 2000;
  }
  DAT_004660bc = param_1;
  DAT_00473648 = LocalAlloc(0x40,param_1 << 5);
  if (DAT_00473648 == (HLOCAL)0x0) {
    return 2000;
  }
  if ((param_2 != 2) && (param_2 != 4)) {
    FUN_00423d00((byte *)s__s__d____alloc_mem_images___unko_004660dc);
  }
  iVar2 = 0;
  if (0 < DAT_004660bc) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar1 + (int)DAT_00473648) = 0;
      *(int *)(iVar1 + 0x18 + (int)DAT_00473648) = param_2;
      *(undefined4 *)(iVar1 + 0x1c + (int)DAT_00473648) = 0;
      iVar1 = iVar1 + 0x20;
    } while (iVar2 < DAT_004660bc);
  }
  DAT_00473650 = 1;
  return 0;
}


