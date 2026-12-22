
/* ==== FUN_0040d790 @ 0040d790 ==== 
 * signature: undefined __cdecl FUN_0040d790(int param_1)
 * body: 0040d790-0040d80f
 */

void __cdecl FUN_0040d790(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    iVar1 = FUN_00465ba0((void *)(DAT_00509728 +
                                 *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),iVar4);
    if (iVar1 == -1) {
      FUN_00483730((byte *)s_No_sub_object__004a6fd4);
    }
    puVar2 = (undefined4 *)FUN_0044cb20();
    iVar3 = FUN_0044d220(puVar2);
    iVar4 = iVar4 + 1;
    *(float *)(DAT_005304e8 + iVar1 * 0xa9 + 0x60) = (float)(iVar3 * 5) + 50.0;
  } while (iVar4 < 4);
  return;
}


