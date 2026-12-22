
/* ==== FUN_00440260 @ 00440260 ==== 
 * signature: undefined __thiscall FUN_00440260(void * this, int param_1, int param_2)
 * body: 00440260-00440827
 */

void __thiscall FUN_00440260(void *this,int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_40 [6];
  undefined4 local_28;
  undefined4 local_24;
  float local_20 [6];
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 != -1) {
    if ((*(int *)((int)this + 0xac) != -1) && (*(int *)((int)this + 0xa8) != -1)) {
      FUN_00461040(s_Checking_object_type____00493db4);
      iVar2 = *(int *)(DAT_005054c0 + *(int *)((int)this + 8) * 0xa9);
      if (iVar2 == 1) {
        FUN_00461040(s_Standard__00493da0);
        iVar6 = *(int *)(DAT_005054c0 + *(int *)((int)this + 8) * 0xa9 + 0x99);
      }
      else {
        iVar6 = param_2;
        if (iVar2 == 2) {
          FUN_00461040(s_Anim__00493dac);
          iVar2 = *(int *)((int)this + 8);
          iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_005054c0 + iVar2 + 4 + iVar2 * 0xa8) * 9 +
                                             4 + DAT_00505800) +
                                   *(int *)(DAT_005054c0 + iVar2 + iVar2 * 0xa8 + 8) * 4) * 0x10 +
                          DAT_005057b8);
        }
      }
      FUN_00461040(s_Hmmm_00493d98);
      if (*(int *)((int)this + 0xa8) != iVar6) {
        FUN_004611f0(s__s__d___Mesh_used_by_object_has_c_00493d6c);
      }
      FUN_00461040(s_Hmmm_1_00493d64);
      iVar2 = *(int *)(DAT_004e0510 + *(int *)((int)this + 0xa8) * 4);
      if ((((param_2 < 0) || (*(int *)(iVar2 + 4) <= param_2)) || (param_1 < 0)) || (7 < param_1)) {
        FUN_004611f0(s__s__d___Invalid_parameter__m_lev_00493cf8);
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + param_2 * 4) + param_1 * 0xc;
      FUN_00461040(s_Hmmm_2_00493cf0);
      FUN_00461040(s_Euh__hallo__00493ce0);
      FUN_00461040(s_l_changes_>get_change_count_______00493cb8);
      param_2 = 0;
      FUN_00461040(s_Euh__hallo__00493ce0);
      if (0 < *(int *)(iVar2 + 4)) {
        param_1 = 0;
        do {
          FUN_00461040(s_Hmmm__d_A_00493cac);
          piVar4 = (int *)(*(int *)(iVar2 + 8) + param_1);
          if (*(int *)(DAT_00505768 + 0x7c + *(int *)((int)this + 0xa8) * 0xbc) != 0) {
            FUN_00461040(s_Hmmm__d_B_00493ca0);
            iVar5 = *piVar4;
            iVar6 = DAT_00505768 + *(int *)((int)this + 0xa8) * 0xbc;
            if (*(int *)(DAT_00505768 + *(int *)((int)this + 0xa8) * 0xbc) != 1) {
              FUN_004611f0(s__s__d____mesh_is_not_of_requeste_00493c48);
            }
            if (*(int *)(iVar6 + 4) != 1) {
              FUN_004611f0(s__s__d____vertices_were_not__yet__00493c18);
            }
            if ((iVar5 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar5)) {
              FUN_004611f0(s__s__d____index__d_is_out_of_VERT_00493be4);
            }
            fVar1 = (float)piVar4[1];
            pfVar7 = (float *)(*(int *)(iVar6 + 0x78) + iVar5 * 0x20);
            pfVar8 = local_20;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            local_20[0] = fVar1 + local_20[0];
            local_20[1] = (float)piVar4[2] + local_20[1];
            iVar5 = *piVar4;
            local_20[2] = (float)piVar4[3] + local_20[2];
            iVar6 = DAT_00505768 + *(int *)((int)this + 0xac) * 0xbc;
            iVar3 = *(int *)(DAT_00505768 + *(int *)((int)this + 0xac) * 0xbc);
            if (iVar3 == 1) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar5)) {
                FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
              }
              pfVar7 = local_20;
              pfVar8 = (float *)(*(int *)(iVar6 + 0x78) + iVar5 * 0x20);
              for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar8 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar8 = pfVar8 + 1;
              }
            }
            else if (iVar3 == 2) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x84) <= iVar5)) {
                FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
              }
              iVar5 = iVar5 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x80) + iVar5) = local_20[0];
              *(float *)(*(int *)(iVar6 + 0x80) + 4 + iVar5) = local_20[1];
              *(float *)(*(int *)(iVar6 + 0x80) + 8 + iVar5) = local_20[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x18 + iVar5) = local_8;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x1c + iVar5) = local_4;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x10 + iVar5) = 0xffffff;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x14 + iVar5) = 0;
            }
          }
          if (*(int *)(DAT_00505768 + 0x84 + *(int *)((int)this + 0xa8) * 0xbc) != 0) {
            FUN_00461040(s_Hmmm__d_C_00493b98);
            iVar5 = *piVar4;
            iVar6 = DAT_00505768 + *(int *)((int)this + 0xa8) * 0xbc;
            if (*(int *)(DAT_00505768 + *(int *)((int)this + 0xa8) * 0xbc) != 2) {
              FUN_004611f0(s__s__d____mesh_is_not_of_requeste_00493b64);
            }
            if (*(int *)(iVar6 + 4) != 2) {
              FUN_004611f0(s__s__d____vertices_were_not__yet__00493c18);
            }
            if ((iVar5 < 0) || (*(int *)(iVar6 + 0x84) <= iVar5)) {
              FUN_004611f0(s__s__d____index__d_is_out_of_LVER_00493b2c);
            }
            fVar1 = (float)piVar4[1];
            pfVar7 = (float *)(*(int *)(iVar6 + 0x80) + iVar5 * 0x20);
            pfVar8 = local_40;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            local_40[0] = fVar1 + local_40[0];
            local_40[1] = (float)piVar4[2] + local_40[1];
            iVar5 = *piVar4;
            iVar3 = *(int *)(DAT_00505768 + *(int *)((int)this + 0xac) * 0xbc);
            local_40[2] = (float)piVar4[3] + local_40[2];
            iVar6 = DAT_00505768 + *(int *)((int)this + 0xac) * 0xbc;
            if (iVar3 == 1) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar5)) {
                FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
              }
              iVar5 = iVar5 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x78) + iVar5) = local_40[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 4 + iVar5) = local_40[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 8 + iVar5) = local_40[2];
              *(float *)(*(int *)(iVar6 + 0x78) + 0xc + iVar5) = local_40[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x10 + iVar5) = local_40[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x14 + iVar5) = local_40[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x18 + iVar5) = local_28;
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x1c + iVar5) = local_24;
            }
            else if (iVar3 == 2) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x84) <= iVar5)) {
                FUN_004611f0(s__s__d____error__d_out_of_mesh_LV_00493ba4);
              }
              pfVar7 = local_40;
              pfVar8 = (float *)(*(int *)(iVar6 + 0x80) + iVar5 * 0x20);
              for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar8 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar8 = pfVar8 + 1;
              }
            }
          }
          param_2 = param_2 + 1;
          param_1 = param_1 + 0x10;
          FUN_00461040(s_Euh__hallo__00493ce0);
        } while (param_2 < *(int *)(iVar2 + 4));
      }
      FUN_00461040(s_Hmmm__d_00493b20);
      return;
    }
    FUN_00461040(s__s__d___Cannot_apply_damage_to_u_00493ae8);
  }
  return;
}


