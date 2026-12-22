
/* ==== FUN_0042d2f0 @ 0042d2f0 ==== 
 * signature: undefined __stdcall FUN_0042d2f0(void)
 * body: 0042d2f0-0042d37a
 */

void FUN_0042d2f0(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(DAT_00509728 + 0x24 + DAT_005005b0 * 0xc4);
  iVar2 = DAT_00509728 + DAT_005005b0 * 0xc4;
  if (DAT_004b3210 == -1) {
    FUN_00403cc0(DAT_005005b0,0,iVar1,0,unaff_ESI,unaff_retaddr);
    iVar2 = DAT_00509728 + DAT_005005b0 * 0xc4;
    DAT_004b3210 = *(int *)(DAT_00509728 + 0x10 + DAT_005005b0 * 0xc4);
  }
  *(int *)(DAT_004caca0 + *(int *)(iVar2 + 0x10) * 0x6c) = iVar1;
  *(undefined4 *)(DAT_00509728 + 0x40 + DAT_005005b0 * 0xc4) = 0;
  DAT_005005ec = 1;
  return;
}


