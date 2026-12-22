
/* ==== FUN_00430661 @ 00430661 ==== 
 * signature: undefined __stdcall FUN_00430661(void)
 * body: 00430661-0043066f
 */

void FUN_00430661(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    iVar1 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),iVar4);
    if (iVar1 == -1) {
      FUN_00483730((byte *)s_No_sub_object__004b3cbc);
    }
    puVar2 = (undefined4 *)FUN_0044cb20();
    iVar3 = FUN_0044d220(puVar2);
    iVar4 = iVar4 + 1;
    *(float *)(DAT_005304e8 + iVar1 * 0xa9 + 0x60) = (float)(iVar3 * 5) + 90.0;
  } while (iVar4 < 4);
  return;
}


