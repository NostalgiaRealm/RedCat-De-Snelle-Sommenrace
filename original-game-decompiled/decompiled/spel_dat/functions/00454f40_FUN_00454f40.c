
/* ==== FUN_00454f40 @ 00454f40 ==== 
 * signature: int __cdecl FUN_00454f40(LPCSTR param_1)
 * body: 00454f40-0045530b
 */

int __cdecl FUN_00454f40(LPCSTR param_1)

{
  int iVar1;
  size_t _Size;
  int iVar2;
  FILE *pFVar3;
  void *pvVar4;
  uint uVar5;
  DWORD unaff_EBP;
  uint uVar6;
  char *pcVar7;
  char cVar8;
  ushort unaff_retaddr;
  uint uStack00000008;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_1c;
  char acStack_14 [4];
  char acStack_10 [2];
  char cStack_e;
  undefined4 uStack_4;
  
  FUN_00483530((byte *)s_TGA_open__s__004bd558);
  iVar2 = FUN_00454f20();
  if (-1 < iVar2) {
    pFVar3 = (FILE *)FUN_0048b1f0(param_1);
    if (pFVar3 == (FILE *)0x0) {
      FUN_00483730((byte *)s__s__d___tga_open____s____unable_t_004bd598);
    }
    FUN_00483530((byte *)s_Reading_TGA_header_004bd5c8);
    FUN_00490eed(acStack_10,1,0x12,(int *)pFVar3);
    if (acStack_10[0] != '\0') {
      FUN_0048b090((int *)pFVar3,(int)acStack_10[0],1,unaff_EBP);
    }
    FUN_00483530((byte *)s_FOUND__Width___d__Height__d_004bd5e0);
    cVar8 = (char)unaff_retaddr;
    if (cVar8 < '\x18') {
      FUN_00483730((byte *)s__s__d___tga_open__s___Do_not_sup_004bd630);
    }
    FUN_00483530((byte *)s_Check_compression_used_004bd66c);
    if ('\x03' < cStack_e) {
      FUN_00483730((byte *)s__s__d___tga_open__s___Do_not_sup_004bd6b8);
    }
    uVar6 = 0xffffffff;
    if ((unaff_retaddr & 0x2000) == 0) {
      iStack_28 = -1;
      uStack_30 = 0xffffffff;
      uStack_2c = uStack_4._2_2_ - 1;
    }
    else {
      iStack_28 = 1;
      uStack_30 = (uint)uStack_4._2_2_;
      uStack_2c = 0;
    }
    if ((unaff_retaddr & 0x1000) == 0) {
      uVar5 = 0;
      iStack_34 = 1;
      uVar6 = uStack_4 & 0xffff;
    }
    else {
      iStack_34 = -1;
      uVar5 = (uStack_4 & 0xffff) - 1;
    }
    FUN_00483530((byte *)s_Result_From___d__d__to____d__d__w_004bd6f4);
    iVar2 = (iVar2 * 8 - iStack_1c) * 2;
    _Size = (uStack_4 & 0xffff) * (uStack_4 >> 0x10) * 3;
    (&DAT_00509051)[iVar2] = cVar8;
    *(size_t *)(&DAT_00509056 + iVar2) = _Size;
    pvVar4 = _malloc(_Size);
    *(void **)(&DAT_00509052 + iVar2) = pvVar4;
    FUN_00483530((byte *)s_try_to_allocate__d_memory_004bd72c);
    if (*(int *)(&DAT_00509052 + iVar2) == 0) {
      FUN_00483730((byte *)s__s__d___tga_open__s___Not_enough_004bd778);
    }
    FUN_00483530((byte *)s_Read_data_to_memory_004bd7a4);
    iVar1 = *(int *)(&DAT_00509052 + iVar2);
    if (cVar8 == '\x18') {
      FUN_00483530((byte *)s_24_bit_004bd7bc);
      for (; uStack_2c != uStack_30; uStack_2c = uStack_2c + iStack_28) {
        if (uVar5 != uVar6) {
          pcVar7 = (char *)(uVar5 * 3 + 2 + iVar1 + (uStack_4 & 0xffff) * uStack_2c * 3);
          uStack00000008 = uVar5;
          do {
            FUN_00490eed(pcVar7 + -2,1,1,(int *)pFVar3);
            FUN_00490eed(pcVar7 + -1,1,1,(int *)pFVar3);
            FUN_00490eed(pcVar7,1,1,(int *)pFVar3);
            uStack00000008 = uStack00000008 + iStack_34;
            pcVar7 = pcVar7 + iStack_34 * 3;
          } while (uStack00000008 != uVar6);
        }
      }
    }
    else if (cVar8 == ' ') {
      FUN_00483530((byte *)s_32_bit_004bd7c8);
      for (; uStack_2c != uStack_30; uStack_2c = uStack_2c + iStack_28) {
        if (uVar5 != uVar6) {
          pcVar7 = (char *)(uVar5 * 3 + 2 + iVar1 + (uStack_4 & 0xffff) * uStack_2c * 3);
          uStack00000008 = uVar5;
          do {
            FUN_00490eed(pcVar7 + -2,1,1,(int *)pFVar3);
            FUN_00490eed(pcVar7 + -1,1,1,(int *)pFVar3);
            FUN_00490eed(pcVar7,1,1,(int *)pFVar3);
            FUN_00490eed(acStack_14,1,1,(int *)pFVar3);
            uStack00000008 = uStack00000008 + iStack_34;
            pcVar7 = pcVar7 + iStack_34 * 3;
          } while (uStack00000008 != uVar6);
        }
      }
    }
    *(undefined2 *)(&DAT_0050905a + iVar2) = (undefined2)uStack_4;
    *(ushort *)(&DAT_0050905c + iVar2) = uStack_4._2_2_;
    (&DAT_00509050)[iVar2] = 1;
    FUN_0048b360(pFVar3);
    return iStack_1c;
  }
  return iVar2;
}


