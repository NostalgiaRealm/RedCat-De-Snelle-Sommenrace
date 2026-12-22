
/* ==== FUN_00467c30 @ 00467c30 ==== 
 * signature: undefined __cdecl FUN_00467c30(int param_1)
 * body: 00467c30-00467c99
 */

void __cdecl FUN_00467c30(int param_1)

{
  int iVar1;
  int iVar2;
  float unaff_ESI;
  
  iVar2 = param_1 * 0xc4;
  *(undefined4 *)(iVar2 + 0x20 + DAT_00509728) = *(undefined4 *)(iVar2 + 0x1c + DAT_00509728);
  iVar1 = iVar2 + DAT_00509728;
  iVar2 = DAT_005304e8 + *(int *)(iVar2 + 0xc + DAT_00509728) * 0xa9;
  iVar2 = FUN_0046bea0(&DAT_0050ab18,*(int *)(iVar1 + 0x20),*(undefined4 *)(iVar2 + 0x50),
                       *(float *)(iVar2 + 0x54),*(undefined4 *)(iVar2 + 0x58),unaff_ESI);
  *(int *)(iVar1 + 0x1c) = iVar2;
  return;
}


