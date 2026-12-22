
/* ==== FUN_004023c9 @ 004023c9 ==== 
 * signature: bool __cdecl FUN_004023c9(int param_1)
 * body: 004023c9-00402419
 */

bool __cdecl FUN_004023c9(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00408620(*(int *)(*(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 0x18 +
                               DAT_004de6c8),
                       *(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004de6c8));
  return iVar1 != 0;
}


