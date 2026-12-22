
/* ==== FUN_00402082 @ 00402082 ==== 
 * signature: bool __cdecl FUN_00402082(int param_1)
 * body: 00402082-004020d6
 */

bool __cdecl FUN_00402082(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00404de0(*(int *)(DAT_00509728 + 0x1c +
                               *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4),
                       *(int *)(DAT_00509728 + 0x1c +
                               *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4));
  return iVar1 != 0;
}


