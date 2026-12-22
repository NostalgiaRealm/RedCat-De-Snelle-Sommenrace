
/* ==== FUN_00402ee0 @ 00402ee0 ==== 
 * signature: undefined4 __cdecl FUN_00402ee0(float param_1, int param_2)
 * body: 00402ee0-004034cf
 */

undefined4 __cdecl FUN_00402ee0(float param_1,int param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004659d0(s_Cop_in_pursuit_of_suspect__004879c8);
  iVar10 = param_2 * 0x20;
  FUN_004659d0(s_Suspect_code_number_is__d__Match_004879e4);
  iVar7 = *(int *)(DAT_004a7e00 + 4 + iVar10);
  iVar8 = DAT_004a7e00 + iVar10;
  iVar6 = (int)param_1 * 0xb0;
  iVar9 = *(int *)(DAT_004e6030 + 0xc + iVar6);
  fVar11 = FUN_00445e10(0x4e60c0);
  *(float *)(iVar8 + 0xc) = (float)(fVar11 + (float10)*(float *)(iVar8 + 0xc));
  pfVar1 = (float *)(DAT_004a7e00 + 0x10 + iVar10);
  fVar11 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)(fVar11 + (float10)*pfVar1);
  if (40.0 <= *(float *)(DAT_004a7e00 + 0x10 + iVar10)) {
    *(undefined4 *)(DAT_004a7e00 + iVar10) = 3;
    *(undefined4 *)(DAT_004a87c0 + 0x24 + iVar9 * 0x6c) = 2;
    *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar9 * 0x6c) = *(undefined4 *)(DAT_004a8808 + 0x98);
    *(undefined4 *)(DAT_004a7e00 + 0xc + iVar10) = 0;
    FUN_004101e0((int)param_1,0);
  }
  else {
    iVar7 = iVar7 * 0xb0;
    FUN_004659d0(s_My_chunk____d__target_chunk____d_00487a20);
    iVar8 = *(int *)(DAT_004e6030 + 0x18 + iVar6);
    iVar3 = *(int *)(DAT_004e6030 + 0x18 + iVar7);
    if (iVar3 < iVar8) {
      FUN_004659d0(s_Ahead_of_target__00487a44);
      FUN_00402920(*(int *)(DAT_004e6030 + 0x18 + iVar7),*(int *)(DAT_004e6030 + 0x20 + iVar7),
                   &local_10,&local_14);
      FUN_004659d0(s_Target_side____d__lane____d__00487a58);
      FUN_00402920(*(int *)(DAT_004e6030 + 0x18 + iVar6),*(int *)(DAT_004e6030 + 0x20 + iVar6),
                   &local_8,&local_4);
      *(int *)(DAT_004a7e00 + 8 + iVar10) = local_14;
      if (local_10 == local_8) {
        FUN_004659d0(s_Sides_match____00487a78);
        if (local_14 == local_4) {
          if (((*(int *)(DAT_004e6030 + 0x18 + iVar6) - *(int *)(DAT_004e6030 + 0x18 + iVar7) == 1)
              && (5.0 < *(float *)(DAT_004a7e00 + 0xc + iVar10))) && (iVar8 = 0, DAT_004dcf14 == 0))
          {
            *(undefined4 *)(DAT_004a7e00 + iVar10) = 2;
            *(undefined4 *)(DAT_004a7e00 + 0xc + iVar10) = 0;
            *(undefined4 *)(DAT_004a87c0 + 0x24 + iVar9 * 0x6c) = 0;
            *(undefined4 *)(DAT_004e6030 + 0x84 + iVar6) =
                 *(undefined4 *)(*(int *)(DAT_004a7e00 + 4 + iVar10) * 0xb0 + 0x84 + DAT_004e6030);
            *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar9 * 0x6c) = 0;
            FUN_004101e0((int)param_1,0);
            FUN_0042af80(8);
            local_c = 0;
            iVar7 = DAT_004a7e00;
            while( true ) {
              iVar3 = local_c;
              iVar5 = -1;
              iVar4 = 0;
              if (0 < DAT_004a7e04) {
                do {
                  if (*(char *)(DAT_004a7e10 + iVar4) == '\x01') {
                    iVar5 = iVar4;
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < DAT_004a7e04);
              }
              if (iVar5 <= local_c) break;
              if (((local_c != param_2) && (*(int *)(iVar7 + iVar8) == 1)) &&
                 (*(int *)(iVar7 + 4 + iVar8) == *(int *)(iVar7 + 4 + iVar10))) {
                *(undefined4 *)(iVar7 + iVar8) = 3;
                *(undefined4 *)
                 (DAT_004a87c0 + 0x24 +
                 *(int *)(*(int *)(DAT_004a7e00 + 0x1c + iVar8) * 0xb0 + 0xc + DAT_004e6030) * 0x6c)
                     = 2;
                *(undefined4 *)
                 (DAT_004a87c0 + 0x18 +
                 *(int *)(*(int *)(DAT_004a7e00 + 0x1c + iVar8) * 0xb0 + 0xc + DAT_004e6030) * 0x6c)
                     = *(undefined4 *)(DAT_004a8808 + 0x98);
                *(undefined4 *)(DAT_004a7e00 + 0xc + iVar8) = 0;
                FUN_004101e0(*(int *)(DAT_004a7e00 + 0x1c + iVar8),0);
                iVar7 = DAT_004a7e00;
              }
              local_c = iVar3 + 1;
              iVar8 = iVar8 + 0x20;
            }
            FUN_0042bd90();
          }
        }
        else {
          iVar8 = iVar9 * 0x6c;
          if (*(int *)(DAT_004a87c0 + 0x14 + iVar8) < local_14) {
            FUN_004659d0(s_Target_left____00487a88);
            iVar10 = FUN_00407ab0(iVar9);
          }
          else {
            FUN_004659d0(s_Target_right____00487a98);
            iVar10 = FUN_00407ab0(iVar9);
          }
          if (iVar10 == 1) {
            piVar2 = (int *)(DAT_004a87c0 + 0x14 + iVar8);
            *piVar2 = *piVar2 + -1;
          }
          *(float *)(DAT_004a87c0 + 0x18 + iVar8) = *(float *)(DAT_004e6030 + 0x84 + iVar7) * 0.5;
        }
      }
      else {
        FUN_004659d0(s_Match_speed_of_target__00487aac);
        *(float *)(DAT_004a87c0 + 0x18 + iVar9 * 0x6c) =
             *(float *)(DAT_004e6030 + 0x84 + iVar7) * 0.8;
      }
    }
    else if (iVar3 - iVar8 < 6) {
      FUN_004659d0(s_Approaching____00487ad4);
      iVar8 = iVar9 * 0x6c;
      *(float *)(DAT_004a87c0 + 0x18 + iVar8) = *(float *)(DAT_004e6030 + 0x84 + iVar7) * 1.25;
      if (*(float *)(DAT_004a87c0 + 0x18 + iVar8) < 15.0) {
        *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar8) = 0x41700000;
      }
    }
    else {
      FUN_004659d0(s_Speeding____00487ac4);
      iVar8 = DAT_004a87c0 + iVar9 * 0x6c;
      *(undefined4 *)(iVar8 + 0x18) =
           *(undefined4 *)(DAT_004a8808 + 0x14 + *(int *)(iVar8 + 0x24) * 0x2c);
    }
  }
  FUN_004659d0(s_Handling_AI__00487ae4);
  if ((DAT_004dcf34 != 0) && (DAT_004dcf10 != 0)) {
    iVar9 = iVar9 * 0x6c;
    if (*(int *)(DAT_004a87c0 + 0x2c + iVar9) == 1) {
      pfVar1 = (float *)(DAT_004a87c0 + 0x30 + iVar9);
      fVar11 = FUN_00445e10(0x4e60c0);
      *pfVar1 = (float)(fVar11 + (float10)*pfVar1);
      if (0.5 < *(float *)(DAT_004a87c0 + 0x30 + iVar9)) {
        *(undefined4 *)(DAT_004a87c0 + 0x2c + iVar9) = 0;
        *(undefined4 *)(DAT_004a87c0 + 0x30 + iVar9) = 0;
        *(undefined4 *)(DAT_004e6030 + 0x38 + iVar6) = 1;
      }
    }
    if (*(int *)(DAT_004e6030 + 0x3c + iVar6) == 1) {
      *(undefined4 *)(DAT_004a87c0 + 0x2c + iVar9) = 1;
      *(undefined4 *)(DAT_004a87c0 + 0x30 + iVar9) = 0;
      *(undefined4 *)(DAT_004e6030 + 0x38 + iVar6) = 0;
    }
    if (*(int *)(DAT_004a87c0 + 0x2c + iVar9) == 0) {
      FUN_004659d0(s_Calling_change_lane__00487af4);
      FUN_00403be0(param_1,2,0xffffffff);
      FUN_004659d0(s_Calling_handle_basic_ai__00487b0c);
      FUN_00408730((int)param_1);
    }
    return 1;
  }
  return 1;
}


