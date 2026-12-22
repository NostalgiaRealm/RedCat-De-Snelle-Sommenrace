
/* ==== FUN_0040a2e0 @ 0040a2e0 ==== 
 * signature: undefined __cdecl FUN_0040a2e0(int param_1)
 * body: 0040a2e0-0040a360
 */

void __cdecl FUN_0040a2e0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  *(undefined4 *)(&DAT_004c9fac + param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fb0 + param_1 * 0xe1) = 0;
  *(undefined4 *)(DAT_00509728 + 0x98 + *piVar1 * 0xc4) = 0;
  *(undefined4 *)(DAT_00509728 + 0x90 + *piVar1 * 0xc4) = 0;
  *(undefined4 *)(DAT_00509728 + 0xa0 + *piVar1 * 0xc4) = 0;
  FUN_00412a30(*piVar1);
  FUN_00412840(*piVar1);
  FUN_00412720(*piVar1);
  return;
}


