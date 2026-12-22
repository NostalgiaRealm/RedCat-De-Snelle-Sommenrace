
/* ==== FUN_00450590 @ 00450590 ==== 
 * signature: uint __fastcall FUN_00450590(undefined4 * param_1)
 * body: 00450590-00450c42
 */

uint __fastcall FUN_00450590(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  byte bVar13;
  int local_58;
  int local_44 [16];
  
  iVar7 = DAT_005001ee;
  iVar1 = DAT_00509010;
  if (DAT_00509010 != DAT_005001ee) {
    iVar1 = FUN_00451d70((int)param_1);
    DAT_00509010 = iVar7;
  }
  uVar4 = CONCAT31((int3)((uint)iVar1 >> 8),*(char *)((int)param_1 + 0xc21));
  if (*(char *)((int)param_1 + 0xc21) != '\0') {
    FUN_00483530((byte *)s_porto__d__d__d__d_004bc538);
    FUN_00483530((byte *)s_som__d__d__d__d_004bc54c);
    if (*(int *)((int)param_1 + 0xf72) < 2) {
      FUN_00483530((byte *)s_Draw_Surface_Bottom_to_RenderScr_004bc560);
      FUN_00488a00((int *)*param_1,*(int **)((int)param_1 + 0xf76),0,0,param_1[0xff],param_1[0x1fe],
                   0);
      FUN_00483530((byte *)s_Draw_Surface_Bottom_to_Screen_004bc588);
      *(int *)((int)param_1 + 0xf72) = *(int *)((int)param_1 + 0xf72) + 1;
      FUN_00483530((byte *)s_Create_Gassurface_004bc5a8);
      if (param_1[0x2fd] == 0) {
        uVar2 = FUN_004840f0(*(undefined4 *)((int)param_1 + 0xe7e),
                             *(undefined4 *)((int)param_1 + 0xe82));
        param_1[0x2fd] = uVar2;
      }
      iVar1 = FUN_00447e10();
      iVar1 = FUN_004487b0(iVar1);
      if (iVar1 == 0) {
        FUN_00483530((byte *)s_Draw_Surface_PortoMonai_rendersc_004bc5bc);
        FUN_00488a00((int *)param_1[0x1c],*(int **)((int)param_1 + 0xf76),0,0,param_1[0x11b],
                     param_1[0x21a],(byte)*(undefined4 *)((int)param_1 + 0xf62));
        pcVar9 = s_Draw_Surface_PortoMonai_Screen_004bc5e4;
      }
      else {
        FUN_00483530((byte *)s_Draw_Surface_Sum_Renderscreen_004bc608);
        FUN_00488a00((int *)param_1[0x1d],*(int **)((int)param_1 + 0xf76),0,0,param_1[0x11c],
                     param_1[0x21b],(byte)*(undefined4 *)((int)param_1 + 0xf62));
        pcVar9 = s_Draw_Surface_Sum_Screen_004bc628;
      }
      FUN_00483530((byte *)pcVar9);
      FUN_00483530((byte *)s_Draw_GasSurface_from_RenderScree_004bc644);
      iVar1 = *(int *)((int)param_1 + 0xe7a);
      iVar12 = *(int *)((int)param_1 + 0xe76);
      iVar3 = *(int *)((int)param_1 + 0xe82) + iVar1;
      bVar13 = 0;
      iVar6 = *(int *)((int)param_1 + 0xe7e) + iVar12;
      piVar10 = *(int **)((int)param_1 + 0xf76);
      piVar11 = (int *)param_1[0x2fd];
    }
    else {
      FUN_00483530((byte *)s_Draw_GasSurface_to_RenderScreen_004bc678);
      iVar3 = *(int *)((int)param_1 + 0xe82);
      iVar6 = *(int *)((int)param_1 + 0xe7e);
      bVar13 = (byte)*(undefined4 *)((int)param_1 + 0xe76);
      piVar11 = *(int **)((int)param_1 + 0xf76);
      piVar10 = (int *)param_1[0x2fd];
      iVar1 = 0;
      iVar12 = 0;
    }
    FUN_00488a00(piVar10,piVar11,iVar12,iVar1,iVar6,iVar3,bVar13);
    FUN_00483530((byte *)s_Draw_Surface_Top_004bc69c);
    FUN_00488a00((int *)param_1[1],*(int **)((int)param_1 + 0xf76),0,0,param_1[0x100],param_1[0x1ff]
                 ,0);
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    else if (4 < iVar7) {
      iVar7 = 4;
    }
    if (DAT_005001f2 + -1 < iVar7) {
      iVar7 = DAT_005001f2 + -1;
    }
    FUN_00483530((byte *)s_Draw_Surface_round__d_RenderScre_004bc6b0);
    FUN_00488a00((int *)param_1[iVar7 + 0xb],*(int **)((int)param_1 + 0xf76),0,0,
                 param_1[iVar7 + 0x10a],param_1[iVar7 + 0x209],
                 (byte)*(undefined4 *)((int)param_1 + 0xece));
    FUN_00483530((byte *)s_HandleCh__ts_004bc6d8);
    FUN_0044fe90();
    if (DAT_005001f2 < 3) {
      iVar7 = 3;
    }
    else {
      iVar7 = DAT_005001f2;
      if (5 < DAT_005001f2) {
        iVar7 = 5;
      }
    }
    FUN_00483530((byte *)s_Draw_Surface_round__d_RenderScre_004bc6e8);
    FUN_00488a00((int *)param_1[iVar7 + 5],*(int **)((int)param_1 + 0xf76),0,0,
                 param_1[iVar7 + 0x104],param_1[iVar7 + 0x203],
                 (byte)*(undefined4 *)((int)param_1 + 0xed6));
    local_58 = 0;
    do {
      if (local_58 == 3) {
        iVar1 = *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4) - DAT_005001a2;
        iVar7 = DAT_005005e8;
      }
      else {
        iVar1 = *(int *)(DAT_00509728 + 0x1c + *(int *)((int)&DAT_004a9264 + local_58 * 0x72) * 0xc4
                        ) - DAT_005001a2;
        iVar7 = *(int *)((int)&DAT_004a9260 + local_58 * 0x72);
      }
      uVar4 = iVar1 / DAT_0050b42c;
      if ((iVar7 < 0) || (3 < iVar7)) goto LAB_00450bfd;
      if (local_58 == 3) {
        local_44[7] = 0;
        local_44[8] = 0x1b;
        local_44[9] = 1;
        local_44[10] = 0x1a;
        local_44[0xb] = 2;
        local_44[0xc] = 0x18;
        local_44[0xd] = 3;
        local_44[0xe] = 0x19;
        iVar1 = FUN_00442610(&DAT_00508f70,3);
        iVar1 = FUN_00445180(iVar1);
        iVar1 = local_44[iVar1 * 2 + 8];
      }
      else {
        local_44[0] = 5;
        local_44[1] = 1;
        local_44[2] = 4;
        local_44[3] = 2;
        local_44[4] = 2;
        local_44[5] = 3;
        local_44[6] = 3;
        FUN_0042cd00(local_58,0,3);
        iVar1 = FUN_00442610(&DAT_00508f70,local_58);
        iVar1 = FUN_00445180(iVar1);
        FUN_0042cd00(iVar1,0,3);
        iVar1 = local_44[iVar1 * 2];
      }
      FUN_00483530((byte *)s_Racer__d__Chunk__f_RELPOS__f__d_004bc710);
      __ftol();
      lVar8 = __ftol();
      FUN_00488a00((int *)param_1[iVar1],*(int **)((int)param_1 + 0xf76),0,0,param_1[iVar1 + 0xff],
                   param_1[iVar1 + 0x1fe],(byte)lVar8);
      if (iVar7 == DAT_005005e8) {
        if (DAT_004bad00 == '\0') {
          DVar5 = GetTickCount();
          if (DVar5 - DAT_00509014 <= *(uint *)((int)param_1 + 0xc22)) goto LAB_00450b7c;
          DAT_004bad00 = '\x01';
          uVar4 = GetTickCount();
          DAT_00509014 = uVar4;
        }
        else {
          DVar5 = GetTickCount();
          uVar4 = DVar5 - DAT_00509014;
          if (*(uint *)((int)param_1 + 0xc26) < uVar4) {
            DAT_004bad00 = '\0';
            DAT_00509014 = GetTickCount();
            goto LAB_00450b7c;
          }
        }
      }
      else {
LAB_00450b7c:
        __ftol();
        lVar8 = __ftol();
        uVar4 = FUN_00488a00((int *)param_1[iVar7 + 0x10],*(int **)((int)param_1 + 0xf76),0,0,
                             param_1[iVar7 + 0x10f],param_1[iVar7 + 0x20e],(byte)lVar8);
      }
LAB_00450bfd:
      local_58 = local_58 + 1;
    } while (local_58 < 4);
  }
  return uVar4;
}


