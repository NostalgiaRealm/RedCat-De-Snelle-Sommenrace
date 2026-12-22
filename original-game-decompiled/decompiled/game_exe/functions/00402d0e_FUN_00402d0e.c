
/* ==== FUN_00402d0e @ 00402d0e ==== 
 * signature: undefined4 __thiscall FUN_00402d0e(void * this, int param_1, int param_2)
 * body: 00402d0e-00402d0f
 */

undefined4 __thiscall FUN_00402d0e(void *this,int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char unaff_BL;
  char *unaff_ESI;
  int iVar4;
  int unaff_EDI;
  
  iVar3 = in(0x2b);
  *unaff_ESI = *unaff_ESI + (char)this;
  cVar2 = (char)(iVar3 + 1) + -0x40;
  unaff_ESI[0x2c] = unaff_ESI[0x2c] + cVar2;
  *(char *)(unaff_EDI + 0x2c) = *(char *)(unaff_EDI + 0x2c) + (char)((uint)this >> 8);
  pcVar1 = (char *)(CONCAT31((int3)((uint)(iVar3 + 1) >> 8),cVar2) + -0x6fffbfd2);
  *pcVar1 = *pcVar1 + unaff_BL;
  iVar4 = param_2 * 0x20;
  FUN_00461040(s_Cop_chunk____d__target_chunk_____004808d4);
  iVar3 = *(int *)(*(int *)(DAT_004a06c0 + 4 + iVar4) * 0xb0 + 0x18 + DAT_004de6c8) -
          *(int *)(DAT_004de6c8 + 0x18 + param_1 * 0xb0);
  FUN_00461040(s_range____d__004808f8);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  FUN_00461040(s_absolute_range____d__00480908);
  if (iVar3 < 2) {
    iVar3 = FUN_00403540(param_1,param_2,*(int *)(DAT_004a06c0 + 4 + iVar4));
    if (iVar3 == 1) {
      FUN_00461040(s_Starting_pursuit____00480920);
      iVar3 = *(int *)(DAT_004de6c8 + 0xc + param_1 * 0xb0);
      *(undefined4 *)(DAT_004a06c0 + iVar4) = 1;
      iVar3 = iVar3 * 0x6c;
      *(undefined4 *)(DAT_004a1080 + 0x24 + iVar3) = 0xe;
      *(undefined4 *)(DAT_004a1080 + 0x18 + iVar3) =
           *(undefined4 *)(DAT_004a10c8 + 0x14 + *(int *)(DAT_004a1080 + 0x24 + iVar3) * 0x2c);
      FUN_0040ffa0(param_1,1);
      *(undefined4 *)(DAT_004a06c0 + 0xc + iVar4) = 0;
    }
  }
  return 1;
}


