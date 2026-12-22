
/* ==== FUN_004306f0 @ 004306f0 ==== 
 * signature: undefined __stdcall FUN_004306f0(void)
 * body: 004306f0-00430762
 */

void FUN_004306f0(void)

{
  int iVar1;
  
  iVar1 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),2);
  *(undefined4 *)(DAT_005304e8 + iVar1 * 0xa9 + 0x60) = 0x42480000;
  iVar1 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),3);
  *(undefined4 *)(DAT_005304e8 + iVar1 * 0xa9 + 0x60) = 0x42480000;
  return;
}


