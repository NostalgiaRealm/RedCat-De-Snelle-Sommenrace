
/* ==== FUN_00402409 @ 00402409 ==== 
 * signature: bool __cdecl FUN_00402409(int param_1)
 * body: 00402409-00402459
 */

bool __cdecl FUN_00402409(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004086e0(*(int *)(*(int *)(&DAT_004a8170 + param_1 * 0x6c) * 0xb0 + 0x18 +
                               DAT_004e6030),
                       *(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030));
  return iVar1 != 0;
}


