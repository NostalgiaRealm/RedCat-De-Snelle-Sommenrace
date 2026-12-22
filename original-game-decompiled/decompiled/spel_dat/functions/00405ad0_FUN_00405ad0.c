
/* ==== FUN_00405ad0 @ 00405ad0 ==== 
 * signature: undefined __cdecl FUN_00405ad0(int param_1)
 * body: 00405ad0-00405bc4
 */

void __cdecl FUN_00405ad0(int param_1)

{
  int iVar1;
  
  FUN_00483530((byte *)s_FRAME___06d__004a6394);
  FUN_00483530((byte *)s_Handling_collision_for_object__d_004a63a4);
  iVar1 = param_1 * 0xc4;
  FUN_00483530((byte *)s_Object_speed____f__f__f___004a63c8);
  *(float *)(iVar1 + 0x90 + DAT_00509728) = *(float *)(iVar1 + 0x90 + DAT_00509728) * 0.95;
  *(float *)(iVar1 + 0x94 + DAT_00509728) = *(float *)(iVar1 + 0x94 + DAT_00509728) * 0.95;
  *(float *)(iVar1 + 0x98 + DAT_00509728) = *(float *)(iVar1 + 0x98 + DAT_00509728) * 0.95;
  FUN_00483530((byte *)s_After_handling__004a63e4);
  FUN_00483530((byte *)s_Object_speed____f__f__f___004a63f8);
  return;
}


