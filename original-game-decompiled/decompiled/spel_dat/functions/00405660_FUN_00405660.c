
/* ==== FUN_00405660 @ 00405660 ==== 
 * signature: undefined __cdecl FUN_00405660(int param_1)
 * body: 00405660-00405720
 */

void __cdecl FUN_00405660(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc4;
  iVar1 = *(int *)(iVar2 + 0x10 + DAT_00509728);
  FUN_004052b0(iVar1,*(int *)(iVar2 + 0x30 + DAT_00509728),
               *(undefined4 *)(DAT_0050b428 + 0xec + *(int *)(iVar2 + 0x1c + DAT_00509728) * 0x984))
  ;
  FUN_004052b0(iVar1,*(int *)(iVar2 + 0x30 + DAT_00509728),
               *(undefined4 *)(DAT_0050b428 + 0xf0 + *(int *)(iVar2 + 0x1c + DAT_00509728) * 0x984))
  ;
  FUN_004052b0(iVar1,*(int *)(iVar2 + 0x30 + DAT_00509728),
               *(undefined4 *)(*(int *)(iVar2 + 0x24 + DAT_00509728) * 0x50 + 4 + DAT_0050b3e0));
  FUN_00483530((byte *)s_Current_ai_state____d__Max_speed_004a60d0);
  return;
}


