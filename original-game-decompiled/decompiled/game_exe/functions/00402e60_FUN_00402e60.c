
/* ==== FUN_00402e60 @ 00402e60 ==== 
 * signature: undefined4 __cdecl FUN_00402e60(float param_1, int param_2)
 * body: 00402e60-0040344e
 */

undefined4 __cdecl FUN_00402e60(float param_1,int param_2)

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
  
  FUN_00461040(s_Cop_in_pursuit_of_suspect__00480938);
  iVar10 = param_2 * 0x20;
  FUN_00461040(s_Suspect_code_number_is__d__Match_00480954);
  iVar7 = *(int *)(DAT_004a06c0 + 4 + iVar10);
  iVar8 = DAT_004a06c0 + iVar10;
  iVar6 = (int)param_1 * 0xb0;
  iVar9 = *(int *)(DAT_004de6c8 + 0xc + iVar6);
  fVar11 = FUN_00442180(0x4de758);
  *(float *)(iVar8 + 0xc) = (float)(fVar11 + (float10)*(float *)(iVar8 + 0xc));
  pfVar1 = (float *)(DAT_004a06c0 + 0x10 + iVar10);
  fVar11 = FUN_00442180(0x4de758);
  *pfVar1 = (float)(fVar11 + (float10)*pfVar1);
  if (40.0 <= *(float *)(DAT_004a06c0 + 0x10 + iVar10)) {
    *(undefined4 *)(DAT_004a06c0 + iVar10) = 3;
    *(undefined4 *)(DAT_004a1080 + 0x24 + iVar9 * 0x6c) = 2;
    *(undefined4 *)(DAT_004a1080 + 0x18 + iVar9 * 0x6c) = *(undefined4 *)(DAT_004a10c8 + 0x98);
    *(undefined4 *)(DAT_004a06c0 + 0xc + iVar10) = 0;
    FUN_0040ffa0((int)param_1,0);
  }
  else {
    iVar7 = iVar7 * 0xb0;
    FUN_00461040(s_My_chunk____d__target_chunk____d_00480990);
    iVar8 = *(int *)(DAT_004de6c8 + 0x18 + iVar6);
    iVar3 = *(int *)(DAT_004de6c8 + 0x18 + iVar7);
    if (iVar3 < iVar8) {
      FUN_00461040(s_Ahead_of_target__004809b4);
      FUN_004028b0(*(int *)(DAT_004de6c8 + 0x18 + iVar7),*(int *)(DAT_004de6c8 + 0x20 + iVar7),
                   &local_10,&local_14);
      FUN_00461040(s_Target_side____d__lane____d__004809c8);
      FUN_004028b0(*(int *)(DAT_004de6c8 + 0x18 + iVar6),*(int *)(DAT_004de6c8 + 0x20 + iVar6),
                   &local_8,&local_4);
      *(int *)(DAT_004a06c0 + 8 + iVar10) = local_14;
      if (local_10 == local_8) {
        FUN_00461040(s_Sides_match____004809e8);
        if (local_14 == local_4) {
          if (((*(int *)(DAT_004de6c8 + 0x18 + iVar6) - *(int *)(DAT_004de6c8 + 0x18 + iVar7) == 1)
              && (5.0 < *(float *)(DAT_004a06c0 + 0xc + iVar10))) && (iVar8 = 0, DAT_004d57dc == 0))
          {
            *(undefined4 *)(DAT_004a06c0 + iVar10) = 2;
            *(undefined4 *)(DAT_004a06c0 + 0xc + iVar10) = 0;
            *(undefined4 *)(DAT_004a1080 + 0x24 + iVar9 * 0x6c) = 0;
            *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar6) =
                 *(undefined4 *)(*(int *)(DAT_004a06c0 + 4 + iVar10) * 0xb0 + 0x84 + DAT_004de6c8);
            *(undefined4 *)(DAT_004a1080 + 0x18 + iVar9 * 0x6c) = 0;
            FUN_0040ffa0((int)param_1,0);
            FUN_0042a8f0(8);
            local_c = 0;
            iVar7 = DAT_004a06c0;
            while( true ) {
              iVar3 = local_c;
              iVar5 = -1;
              iVar4 = 0;
              if (0 < DAT_004a06c4) {
                do {
                  if (*(char *)(iVar4 + DAT_004a06d0) == '\x01') {
                    iVar5 = iVar4;
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < DAT_004a06c4);
              }
              if (iVar5 <= local_c) break;
              if (((local_c != param_2) && (*(int *)(iVar7 + iVar8) == 1)) &&
                 (*(int *)(iVar7 + 4 + iVar8) == *(int *)(iVar7 + 4 + iVar10))) {
                *(undefined4 *)(iVar7 + iVar8) = 3;
                *(undefined4 *)
                 (DAT_004a1080 + 0x24 +
                 *(int *)(*(int *)(DAT_004a06c0 + 0x1c + iVar8) * 0xb0 + 0xc + DAT_004de6c8) * 0x6c)
                     = 2;
                *(undefined4 *)
                 (DAT_004a1080 + 0x18 +
                 *(int *)(*(int *)(DAT_004a06c0 + 0x1c + iVar8) * 0xb0 + 0xc + DAT_004de6c8) * 0x6c)
                     = *(undefined4 *)(DAT_004a10c8 + 0x98);
                *(undefined4 *)(DAT_004a06c0 + 0xc + iVar8) = 0;
                FUN_0040ffa0(*(int *)(DAT_004a06c0 + 0x1c + iVar8),0);
                iVar7 = DAT_004a06c0;
              }
              local_c = iVar3 + 1;
              iVar8 = iVar8 + 0x20;
            }
            FUN_0042b5c0();
          }
        }
        else {
          iVar8 = iVar9 * 0x6c;
          if (*(int *)(DAT_004a1080 + 0x14 + iVar8) < local_14) {
            FUN_00461040(s_Target_left____004809f8);
            iVar10 = FUN_004079f0(iVar9);
          }
          else {
            FUN_00461040(s_Target_right____00480a08);
            iVar10 = FUN_004079f0(iVar9);
          }
          if (iVar10 == 1) {
            piVar2 = (int *)(DAT_004a1080 + 0x14 + iVar8);
            *piVar2 = *piVar2 + -1;
          }
          *(float *)(DAT_004a1080 + 0x18 + iVar8) = *(float *)(DAT_004de6c8 + 0x84 + iVar7) * 0.5;
        }
      }
      else {
        FUN_00461040(s_Match_speed_of_target__00480a1c);
        *(float *)(DAT_004a1080 + 0x18 + iVar9 * 0x6c) =
             *(float *)(DAT_004de6c8 + 0x84 + iVar7) * 0.8;
      }
    }
    else if (iVar3 - iVar8 < 6) {
      FUN_00461040(s_Approaching____00480a44);
      iVar8 = iVar9 * 0x6c;
      *(float *)(DAT_004a1080 + 0x18 + iVar8) = *(float *)(DAT_004de6c8 + 0x84 + iVar7) * 1.25;
      if (*(float *)(DAT_004a1080 + 0x18 + iVar8) < 15.0) {
        *(undefined4 *)(DAT_004a1080 + 0x18 + iVar8) = 0x41700000;
      }
    }
    else {
      FUN_00461040(s_Speeding____00480a34);
      iVar8 = DAT_004a1080 + iVar9 * 0x6c;
      *(undefined4 *)(iVar8 + 0x18) =
           *(undefined4 *)(DAT_004a10c8 + 0x14 + *(int *)(iVar8 + 0x24) * 0x2c);
    }
  }
  FUN_00461040(s_Handling_AI__00480a54);
  if ((DAT_004d57fc != 0) && (DAT_004d57d8 != 0)) {
    iVar9 = iVar9 * 0x6c;
    if (*(int *)(DAT_004a1080 + 0x2c + iVar9) == 1) {
      pfVar1 = (float *)(DAT_004a1080 + 0x30 + iVar9);
      fVar11 = FUN_00442180(0x4de758);
      *pfVar1 = (float)(fVar11 + (float10)*pfVar1);
      if (0.5 < *(float *)(DAT_004a1080 + 0x30 + iVar9)) {
        *(undefined4 *)(DAT_004a1080 + 0x2c + iVar9) = 0;
        *(undefined4 *)(DAT_004a1080 + 0x30 + iVar9) = 0;
        *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar6) = 1;
      }
    }
    if (*(int *)(DAT_004de6c8 + 0x3c + iVar6) == 1) {
      *(undefined4 *)(DAT_004a1080 + 0x2c + iVar9) = 1;
      *(undefined4 *)(DAT_004a1080 + 0x30 + iVar9) = 0;
      *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar6) = 0;
    }
    if (*(int *)(DAT_004a1080 + 0x2c + iVar9) == 0) {
      FUN_00461040(s_Calling_change_lane__00480a64);
      FUN_00403b60(param_1,2,0xffffffff);
      FUN_00461040(s_Calling_handle_basic_ai__00480a7c);
      FUN_00408670((int)param_1);
    }
    return 1;
  }
  return 1;
}


