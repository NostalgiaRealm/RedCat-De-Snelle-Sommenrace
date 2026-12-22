
/* ==== FUN_0047f890 @ 0047f890 ==== 
 * signature: uint * __cdecl FUN_0047f890(LPCSTR param_1, undefined4 param_2, uint * param_3, uint * param_4, undefined4 * param_5, int param_6)
 * body: 0047f890-0047fc20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl
FUN_0047f890(LPCSTR param_1,int param_2,uint *param_3,uint *param_4,undefined4 *param_5,int param_6)

{
  FILE *pFVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  char local_29 [4];
  char local_25;
  char cStack_24;
  byte bStack_23;
  char acStack_22 [2];
  uint uStack_20;
  char acStack_1c [4];
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint local_c;
  char acStack_8 [4];
  int iStack_4;
  
  pcVar14 = s_Rshift___d__Rpos___d_004c400c;
  uVar16 = DAT_0053606c;
  uVar15 = DAT_0053607c;
  FUN_00483530((byte *)s_Rshift___d__Rpos___d_004c400c);
  pcVar12 = s_Gshift___d__Gpos___d_004c3ff4;
  uVar13 = _DAT_00536070;
  uVar5 = DAT_00536080;
  FUN_00483530((byte *)s_Gshift___d__Gpos___d_004c3ff4);
  uVar10 = _DAT_00536074;
  uVar11 = DAT_00536084;
  FUN_00483530((byte *)s_Bshift___d__Bpos___d_004c3fdc);
  puVar7 = param_5;
  puVar8 = (undefined4 *)&stack0xffffffa4;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00487760(uVar10,(byte)uVar11,pcVar12,uVar13,uVar5,(uint)pcVar14,uVar16,uVar15);
  pFVar1 = (FILE *)FUN_0048b1f0(param_1);
  if (pFVar1 == (FILE *)0x0) {
    return param_4;
  }
  FUN_00483530((byte *)s_Reading_TGA_file_004c3fc8);
  FUN_00490eed(&local_25,1,1,(int *)pFVar1);
  FUN_00490eed(local_29,1,1,(int *)pFVar1);
  if (local_29[0] != '\0') {
    FUN_00483730((byte *)s__s__d____TGA_cannot_be_colormapp_004c3f88);
  }
  FUN_00490eed(acStack_8,1,1,(int *)pFVar1);
  if (acStack_8[0] != '\x02') {
    FUN_00483730((byte *)s__s__d____No_RGB_uncompressed_TGA_004c3f60);
  }
  iVar4 = 5;
  do {
    FUN_00490eed(&cStack_24,1,1,(int *)pFVar1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 4;
  do {
    FUN_00490eed(&cStack_24,1,1,(int *)pFVar1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00490eed((char *)&uStack_18,2,1,(int *)pFVar1);
  FUN_00490eed((char *)&uStack_20,2,1,(int *)pFVar1);
  FUN_00490eed(acStack_1c,1,1,(int *)pFVar1);
  FUN_00490eed((char *)&bStack_23,1,1,(int *)pFVar1);
  if ((acStack_1c[0] != ' ') && (acStack_1c[0] != '\x18')) {
    FUN_00483530((byte *)s_ERROR__load_tga___not_a_32_or_24_004c3f28);
    return (uint *)0x0;
  }
  *param_3 = uStack_18 & 0xffff;
  *param_4 = uStack_20 & 0xffff;
  FUN_00483530((byte *)s_creating_surface__d__d_004c3f10);
  puVar2 = (uint *)FUN_00484200(*param_3,*param_4,param_5,param_5);
  if ((bStack_23 & 0x20) == 0x20) {
    param_3 = (uint *)0x1;
    param_2 = 0;
  }
  else {
    param_3 = (uint *)0xffffffff;
    param_2 = (uStack_20 & 0xffff) - 1;
  }
  FUN_004840d0((int *)puVar2);
  puVar3 = (undefined1 *)FUN_00483f60((int *)puVar2);
  param_4 = (uint *)0x0;
  uVar5 = uStack_18;
  if ((short)uStack_20 != 0) {
    do {
      iVar4 = 0;
      puVar9 = (undefined2 *)(puVar3 + iStack_4 * param_2);
      puVar6 = puVar3;
      if ((short)uVar5 != 0) {
        do {
          FUN_00490eed((char *)&uStack_14,1,1,(int *)pFVar1);
          FUN_00490eed((char *)&uStack_10,1,1,(int *)pFVar1);
          FUN_00490eed((char *)&local_c,1,1,(int *)pFVar1);
          if (acStack_1c[0] == ' ') {
            FUN_00490eed(acStack_22,1,1,(int *)pFVar1);
          }
          if (DAT_004c4d60 == 8) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          if (DAT_004c4d60 == 0x10) {
            if ((acStack_1c[0] == ' ') && ((*(byte *)(param_6 + 4) & 1) != 0)) {
              uVar16 = 0x20;
              uVar5 = ((uint)CONCAT11(acStack_22[0],(undefined1)local_c) << 8 | uStack_10 & 0xff) <<
                      8 | uStack_14 & 0xff;
            }
            else {
              uVar16 = 0x18;
              uVar5 = (uint)CONCAT11((undefined1)uStack_14,(undefined1)uStack_10) << 8 |
                      local_c & 0xff;
            }
            uVar5 = FUN_00487280(uVar5,uVar16);
            *puVar9 = (short)uVar5;
            puVar9 = puVar9 + 1;
          }
          iVar4 = iVar4 + 1;
          uVar5 = uStack_18;
        } while (iVar4 < (int)(uStack_18 & 0xffff));
      }
      param_2 = param_2 + (int)param_3;
      param_4 = (uint *)((int)param_4 + 1);
    } while ((int)param_4 < (int)(uStack_20 & 0xffff));
  }
  FUN_00484090((int *)puVar2,puVar3);
  FUN_0048b360(pFVar1);
  FUN_00487610();
  return puVar2;
}


