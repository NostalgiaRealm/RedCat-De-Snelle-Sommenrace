
/* ==== FUN_0044e6d0 @ 0044e6d0 ==== 
 * signature: undefined __fastcall FUN_0044e6d0(int param_1)
 * body: 0044e6d0-0044f9f7
 */

void __fastcall FUN_0044e6d0(int param_1)

{
  char cVar1;
  char cVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_EDI;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  CHAR aCStack_214 [20];
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  DVar3 = GetTickCount();
  iVar9 = 0;
  *(DWORD *)(param_1 + 0xc0c) = DVar3;
  *(undefined4 *)(param_1 + 0xbf4) = 0;
  FUN_00485460(s_raser_ini_004bad04);
  iVar4 = FUN_004855d0(s_OVERLAY_004bad18,s_COUNT_004bad10);
  *(int *)(param_1 + 0xe42) = iVar4;
  FUN_0042cd00(iVar4,1,0xff);
  iVar4 = FUN_004855d0(s_OVERLAY_004bad5c,s_NO_OVERLAY_004bad50);
  *(bool *)(param_1 + 0xc21) = iVar4 == 0;
  uVar5 = FUN_004855d0(s_OVERLAY_004bad74,s_redcat_pos_on_004bad64);
  *(uint *)(param_1 + 0xc22) = uVar5;
  if (uVar5 < 0x3c) {
    *(undefined4 *)(param_1 + 0xc22) = 500;
  }
  uVar5 = FUN_004855d0(s_OVERLAY_004bad8c,s_redcat_pos_off_004bad7c);
  *(uint *)(param_1 + 0xc26) = uVar5;
  if (uVar5 < 0x3c) {
    *(undefined4 *)(param_1 + 0xc26) = 1000;
  }
  if (0 < *(int *)(param_1 + 0xe42)) {
    piVar8 = (int *)(param_1 + 0x3fc);
    do {
      iVar4 = FUN_00426d70();
      if (iVar4 == 0) {
        FUN_00490062(local_100,&DAT_004bade8);
        FUN_00485610(s_OVERLAY_004badec,local_100,local_200,0xff);
        cVar2 = DAT_004badf8;
        uVar13 = DAT_004badf4;
        iVar4 = -1;
        pcVar10 = local_200;
        do {
          pcVar12 = pcVar10;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar12 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar12;
        } while (cVar1 != '\0');
        *(undefined4 *)(param_1 + 0xeca) = 0xfe;
        *(undefined4 *)(pcVar12 + -1) = uVar13;
        pcVar12[3] = cVar2;
        piVar7 = FUN_00486300(local_200,piVar8,piVar8 + 0xff);
        piVar8[-0xff] = (int)piVar7;
        uVar13 = *(undefined4 *)(param_1 + 0xeca);
LAB_0044e950:
        FUN_0042cd40(piVar7,uVar13);
      }
      else {
        if (iVar4 == 1) {
          FUN_00490062(local_100,&DAT_004badd4);
          FUN_00485610(s_OVERLAY_004badd8,local_100,local_200,0xff);
          cVar2 = DAT_004bade4;
          uVar13 = DAT_004bade0;
          iVar4 = -1;
          pcVar10 = local_200;
          do {
            pcVar12 = pcVar10;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            pcVar12 = pcVar10 + 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar12;
          } while (cVar1 != '\0');
          *(undefined4 *)(param_1 + 0xeca) = 0xfe;
          *(undefined4 *)(pcVar12 + -1) = uVar13;
          pcVar12[3] = cVar2;
          piVar7 = FUN_00486300(local_200,piVar8,piVar8 + 0xff);
          piVar8[-0xff] = (int)piVar7;
          uVar13 = *(undefined4 *)(param_1 + 0xeca);
          goto LAB_0044e950;
        }
        if (iVar4 == 3) {
          FUN_00490062(local_100,&DAT_004bad94);
          pcVar12 = s_OVERLAY_004bad98;
          FUN_00485610(s_OVERLAY_004bad98,local_100,local_200,0xff);
          cVar2 = DAT_004bada4;
          uVar13 = DAT_004bada0;
          iVar4 = -1;
          pcVar10 = local_200;
          do {
            pcVar11 = pcVar10;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            pcVar11 = pcVar10 + 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar11;
          } while (cVar1 != '\0');
          *(undefined4 *)(param_1 + 0xeca) = 0;
          *(undefined4 *)(pcVar11 + -1) = uVar13;
          pcVar11[3] = cVar2;
          puVar6 = FUN_0047f890(local_200,piVar8,(uint *)(piVar8 + 0xff),(uint *)0x800,&DAT_00536028
                                ,(int)pcVar12);
          piVar8[-0xff] = (int)puVar6;
          FUN_0042cd40((int *)puVar6,*(undefined4 *)(param_1 + 0xeca));
          if (piVar8[-0xff] == 0) {
            FUN_00483730((byte *)s_Surface__s_not_found_for_overlay_004bada8);
          }
        }
      }
      FUN_00483530((byte *)s_surface__s__d__loaded__size___d__004badfc);
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar9 < *(int *)(param_1 + 0xe42));
  }
  iVar4 = FUN_00426d70();
  if (iVar4 == 0) {
    iVar4 = FUN_004855d0(s_OVERLAY_004bb8a8,s_lline_start_x_004bb898);
    *(int *)(param_1 + 0xe46) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb8f0,s_lline_start_y_004bb8e0);
    *(int *)(param_1 + 0xe4a) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb938,s_lline_stop_x_004bb928);
    *(int *)(param_1 + 0xe4e) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb980,s_lline_stop_y_004bb970);
    *(int *)(param_1 + 0xe52) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb9c0,s_lhud1_x_004bb9b8);
    *(int *)(param_1 + 0xe56) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bba00,s_lhud1_y_004bb9f8);
    *(int *)(param_1 + 0xe5a) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bba44,s_lhud1_width_004bba38);
    *(int *)(param_1 + 0xe5e) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bba8c,s_lhud1_height_004bba7c);
    *(int *)(param_1 + 0xe62) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbacc,s_lhud2_x_004bbac4);
    *(int *)(param_1 + 0xe66) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbb0c,s_lhud2_y_004bbb04);
    *(int *)(param_1 + 0xe6a) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbb50,s_lhud2_width_004bbb44);
    *(int *)(param_1 + 0xe6e) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbb98,s_lhud2_height_004bbb88);
    *(int *)(param_1 + 0xe72) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbbe4,s_ledu_answer_left_x_004bbbd0);
    *(int *)(param_1 + 0xe9a) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbc30,s_ledu_answer_left_y_004bbc1c);
    *(int *)(param_1 + 0xe9e) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbc7c,s_ledu_answer_right_x_004bbc68);
    *(int *)(param_1 + 0xea2) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbcc8,s_ledu_answer_right_y_004bbcb4);
    *(int *)(param_1 + 0xea6) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbd0c,s_llcd_width_004bbd00);
    *(int *)(param_1 + 0xeb2) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbd50,s_llcd_height_004bbd44);
    *(int *)(param_1 + 0xeb6) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbd94,s_llcd_pos_x_004bbd88);
    *(int *)(param_1 + 0xeba) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbdd8,s_llcd_pos_y_004bbdcc);
    *(int *)(param_1 + 0xebe) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbe1c,s_llcd_text_x_004bbe10);
    *(int *)(param_1 + 0xec2) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbe60,s_llcd_text_y_004bbe54);
    *(int *)(param_1 + 0xec6) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbea0,s_leuro_x_004bbe98);
    *(int *)(param_1 + 0xe86) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbee0,s_leuro_y_004bbed8);
    *(int *)(param_1 + 0xe8a) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbf24,s_leuro_width_004bbf18);
    *(int *)(param_1 + 0xe8e) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbf6c,s_leuro_height_004bbf5c);
    *(int *)(param_1 + 0xe92) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbfb0,s_lspeed_x_004bbfa4);
    *(int *)(param_1 + 0xe76) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bbff4,s_lspeed_y_004bbfe8);
    *(int *)(param_1 + 0xe7a) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc03c,s_lspeed_width_004bc02c);
    *(int *)(param_1 + 0xe7e) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc084,s_lspeed_height_004bc074);
    *(int *)(param_1 + 0xe82) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc0cc,s_lround_pos_x_004bc0bc);
    *(int *)(param_1 + 0xece) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc114,s_lround_pos_y_004bc104);
    *(int *)(param_1 + 0xed2) = iVar4;
    FUN_0042cd00(iVar4,1,2000);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc160,s_ltotal_round_pos_x_004bc14c);
    *(int *)(param_1 + 0xed6) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc1ac,s_ltotal_round_pos_y_004bc198);
    *(int *)(param_1 + 0xeda) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc1f8,s_lport_text_pos_x_004bc1e4);
    *(int *)(param_1 + 0xf62) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc244,s_lport_text_pos_Y_004bc230);
    *(int *)(param_1 + 0xf66) = iVar4;
    FUN_0042cd00(iVar4,1,200);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc28c,s_lsom_text_pos_x_004bc27c);
    *(int *)(param_1 + 0xf6a) = iVar4;
    FUN_0042cd00(iVar4,1,0x140);
    iVar4 = FUN_004855d0(s_OVERLAY_004bc2d4,s_lsom_text_pos_Y_004bc2c4);
    *(int *)(param_1 + 0xf6e) = iVar4;
    iVar9 = 200;
  }
  else {
    if ((iVar4 != 1) && (iVar4 != 3)) {
      FUN_00426d70();
      FUN_00483730((byte *)s___s___Unknown_resolution__d_at_l_004bc33c);
      goto LAB_0044f72a;
    }
    iVar4 = FUN_004855d0(s_OVERLAY_004bae34,s_hline_start_x_004bae24);
    *(int *)(param_1 + 0xe46) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bae7c,s_hline_start_y_004bae6c);
    *(int *)(param_1 + 0xe4a) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004baec4,s_hline_stop_x_004baeb4);
    *(int *)(param_1 + 0xe4e) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004baf0c,s_hline_stop_y_004baefc);
    *(int *)(param_1 + 0xe52) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004baf4c,s_hhud1_x_004baf44);
    *(int *)(param_1 + 0xe56) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004baf8c,s_hhud1_y_004baf84);
    *(int *)(param_1 + 0xe5a) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bafd0,s_hhud1_width_004bafc4);
    *(int *)(param_1 + 0xe5e) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb018,s_hhud1_height_004bb008);
    *(int *)(param_1 + 0xe62) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb058,s_hhud2_x_004bb050);
    *(int *)(param_1 + 0xe66) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb098,s_hhud2_y_004bb090);
    *(int *)(param_1 + 0xe6a) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb0dc,s_hhud2_width_004bb0d0);
    *(int *)(param_1 + 0xe6e) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb124,s_hhud2_height_004bb114);
    *(int *)(param_1 + 0xe72) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb168,s_hspeed_x_004bb15c);
    *(int *)(param_1 + 0xe76) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb1ac,s_hspeed_y_004bb1a0);
    *(int *)(param_1 + 0xe7a) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb1f4,s_hspeed_width_004bb1e4);
    *(int *)(param_1 + 0xe7e) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb23c,s_hspeed_height_004bb22c);
    *(int *)(param_1 + 0xe82) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb27c,s_heuro_x_004bb274);
    *(int *)(param_1 + 0xe86) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb2bc,s_heuro_y_004bb2b4);
    *(int *)(param_1 + 0xe8a) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb300,s_heuro_width_004bb2f4);
    *(int *)(param_1 + 0xe8e) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb348,s_heuro_height_004bb338);
    *(int *)(param_1 + 0xe92) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb394,s_hedu_answer_left_x_004bb380);
    *(int *)(param_1 + 0xe9a) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb3e0,s_hedu_answer_left_y_004bb3cc);
    *(int *)(param_1 + 0xe9e) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb42c,s_hedu_answer_right_x_004bb418);
    *(int *)(param_1 + 0xea2) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb478,s_hedu_answer_right_y_004bb464);
    *(int *)(param_1 + 0xea6) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb4bc,s_hlcd_width_004bb4b0);
    *(int *)(param_1 + 0xeb2) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb500,s_hlcd_height_004bb4f4);
    *(int *)(param_1 + 0xeb6) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb544,s_hlcd_pos_x_004bb538);
    *(int *)(param_1 + 0xeba) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb588,s_hlcd_pos_y_004bb57c);
    *(int *)(param_1 + 0xebe) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb5cc,s_hlcd_text_x_004bb5c0);
    *(int *)(param_1 + 0xec2) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb610,s_hlcd_text_y_004bb604);
    *(int *)(param_1 + 0xec6) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb658,s_hround_pos_x_004bb648);
    *(int *)(param_1 + 0xece) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb6a0,s_hround_pos_y_004bb690);
    *(int *)(param_1 + 0xed2) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb6ec,s_htotal_round_pos_x_004bb6d8);
    *(int *)(param_1 + 0xed6) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb738,s_htotal_round_pos_y_004bb724);
    *(int *)(param_1 + 0xeda) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb784,s_hport_text_pos_x_004bb770);
    *(int *)(param_1 + 0xf62) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb7d0,s_hport_text_pos_Y_004bb7bc);
    *(int *)(param_1 + 0xf66) = iVar4;
    FUN_0042cd00(iVar4,1,0x1e0);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb818,s_hsom_text_pos_x_004bb808);
    *(int *)(param_1 + 0xf6a) = iVar4;
    FUN_0042cd00(iVar4,1,0x280);
    iVar4 = FUN_004855d0(s_OVERLAY_004bb860,s_hsom_text_pos_Y_004bb850);
    *(int *)(param_1 + 0xf6e) = iVar4;
    iVar9 = 0x1e0;
  }
  FUN_0042cd00(iVar4,1,iVar9);
LAB_0044f72a:
  iVar4 = FUN_004855d0(s_OVERLAY_004bc370,s_edu_time_004bc364);
  *(int *)(param_1 + 0xe96) = iVar4;
  FUN_0042cd00(iVar4,1,2000);
  iVar4 = FUN_004855d0(s_OVERLAY_004bc3b4,s_euro_time_004bc3a8);
  *(int *)(param_1 + 0xc14) = iVar4;
  FUN_0042cd00(iVar4,1,4000);
  iVar4 = 0;
  piVar8 = (int *)(param_1 + 0xf0a);
  do {
    FUN_00490062(aCStack_214,(byte *)s_CHAR_X__d_004bc3ec);
    iVar9 = FUN_004855d0(s_OVERLAY_004bc3f8,aCStack_214);
    piVar8[-0xb] = iVar9;
    FUN_0042cd00(iVar9,-0xfa,0xfa);
    FUN_00490062(aCStack_214,(byte *)s_CHAR_Y__d_004bc430);
    iVar9 = FUN_004855d0(s_OVERLAY_004bc43c,aCStack_214);
    *piVar8 = iVar9;
    FUN_0042cd00(iVar9,-0xfa,0xfa);
    FUN_00490062(aCStack_214,(byte *)s_CHAR_Z__d_004bc474);
    iVar9 = FUN_004855d0(s_OVERLAY_004bc480,aCStack_214);
    piVar8[0xb] = iVar9;
    FUN_0042cd00(iVar9,-0xfa,0xfa);
    iVar4 = iVar4 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar4 < 0xb);
  iVar4 = FUN_004271b0();
  if (iVar4 == 1) {
    *(undefined4 *)(param_1 + 0xf76) = DAT_00530d70;
  }
  else if (iVar4 == 2) {
    *(undefined4 *)(param_1 + 0xf76) = DAT_00530d50;
  }
  else {
    FUN_004271b0();
    FUN_00483730((byte *)s___s___Unknown_renderfocus__d_at_l_004bc4e8);
  }
  piVar8 = (int *)FUN_004840f0(*(undefined4 *)(param_1 + 0xeb2),*(int *)(param_1 + 0xeb6) << 1);
  *(int **)(param_1 + 0xf7a) = piVar8;
  FUN_0042cd40(piVar8,*(undefined4 *)(param_1 + 0xeca));
  FUN_00484400(*(int **)(param_1 + 0xf7a),*(undefined4 *)(param_1 + 0xeca));
  iVar9 = 0;
  uVar16 = 0;
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 0;
  iVar4 = FUN_00479e00(&DAT_00508a70,s_eurotek_004bc510);
  iVar4 = FUN_004650a0(0,0,0xc1200000,0,0,0,iVar4,uVar13,uVar14,uVar15,uVar16,iVar9,unaff_EDI);
  iVar9 = 0;
  uVar16 = 0;
  *(int *)(param_1 + 0xc19) = iVar4;
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 0;
  *(undefined4 *)(DAT_00509728 + 0x3c + iVar4 * 0xc4) = 0;
  iVar4 = FUN_00479e00(&DAT_00508a70,s_speedo_004bc518);
  iVar4 = FUN_004650a0(0,0,0xc1200000,0,0,0,iVar4,uVar13,uVar14,uVar15,uVar16,iVar9,unaff_EDI);
  *(int *)(param_1 + 0xc1d) = iVar4;
  *(undefined4 *)(DAT_00509728 + 0x3c + iVar4 * 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xf72) = 0;
  FUN_0044fa00(param_1);
  return;
}


