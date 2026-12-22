
/* ==== FUN_0046b7c0 @ 0046b7c0 ==== 
 * signature: undefined4 __cdecl FUN_0046b7c0(int param_1, int param_2)
 * body: 0046b7c0-0046b864
 */

undefined4 __cdecl FUN_0046b7c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 1) {
    return 2000;
  }
  DAT_004a2ca8 = param_1;
  DAT_005129d0 = LocalAlloc(0x40,param_1 << 5);
  if (DAT_005129d0 == (HLOCAL)0x0) {
    return 2000;
  }
  if ((param_2 != 2) && (param_2 != 4)) {
    FUN_00465b80(s__s__d____alloc_mem_images___unko_004a2ce0);
  }
  iVar2 = 0;
  if (0 < DAT_004a2ca8) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)((int)DAT_005129d0 + iVar1) = 0;
      *(int *)((int)DAT_005129d0 + iVar1 + 0x18) = param_2;
      *(undefined4 *)((int)DAT_005129d0 + iVar1 + 0x1c) = 0;
      iVar1 = iVar1 + 0x20;
    } while (iVar2 < DAT_004a2ca8);
  }
  DAT_005129d8 = 1;
  return 0;
}


