
/* ==== FUN_00466e30 @ 00466e30 ==== 
 * signature: undefined4 __cdecl FUN_00466e30(int param_1, int param_2)
 * body: 00466e30-00466ed4
 */

undefined4 __cdecl FUN_00466e30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 1) {
    return 2000;
  }
  DAT_0049b5f0 = param_1;
  DAT_0050b058 = LocalAlloc(0x40,param_1 << 5);
  if (DAT_0050b058 == (HLOCAL)0x0) {
    return 2000;
  }
  if ((param_2 != 2) && (param_2 != 4)) {
    FUN_004611f0(s__s__d____alloc_mem_images___unko_0049b628);
  }
  iVar2 = 0;
  if (0 < DAT_0049b5f0) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)((int)DAT_0050b058 + iVar1) = 0;
      *(int *)((int)DAT_0050b058 + iVar1 + 0x18) = param_2;
      *(undefined4 *)((int)DAT_0050b058 + iVar1 + 0x1c) = 0;
      iVar1 = iVar1 + 0x20;
    } while (iVar2 < DAT_0049b5f0);
  }
  DAT_0050b060 = 1;
  return 0;
}


