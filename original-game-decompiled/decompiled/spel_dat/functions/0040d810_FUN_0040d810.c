
/* ==== FUN_0040d810 @ 0040d810 ==== 
 * signature: undefined __cdecl FUN_0040d810(int param_1)
 * body: 0040d810-0040d891
 */

void __cdecl FUN_0040d810(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0040c970((int)(&DAT_004ca00a + param_1 * 0xe1));
  iVar2 = 2;
  do {
    iVar1 = FUN_00465ba0((void *)(DAT_00509728 +
                                 *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),iVar2);
    if (iVar1 == -1) {
      FUN_00483730((byte *)s__s__d____No_sub_object__004a7020);
    }
    iVar2 = iVar2 + 1;
    *(undefined4 *)(DAT_005304e8 + iVar1 * 0xa9 + 0x60) = 0x42480000;
  } while (iVar2 < 4);
  return;
}


