
/* ==== FUN_00443e00 @ 00443e00 ==== 
 * signature: undefined __thiscall FUN_00443e00(void * this, int param_1, int param_2)
 * body: 00443e00-004443c9
 */

void __thiscall FUN_00443e00(void *this,int param_1,int param_2)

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
      FUN_004659d0(s_Checking_object_type____0049b304);
      iVar2 = *(int *)(DAT_0050ce28 + *(int *)((int)this + 8) * 0xa9);
      if (iVar2 == 1) {
        FUN_004659d0(s_Standard__0049b2f0);
        iVar6 = *(int *)(DAT_0050ce28 + *(int *)((int)this + 8) * 0xa9 + 0x99);
      }
      else {
        iVar6 = param_2;
        if (iVar2 == 2) {
          FUN_004659d0(s_Anim__0049b2fc);
          iVar2 = *(int *)((int)this + 8);
          iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050ce28 + iVar2 + 4 + iVar2 * 0xa8) * 9 +
                                             4 + DAT_0050d178) +
                                   *(int *)(DAT_0050ce28 + iVar2 + iVar2 * 0xa8 + 8) * 4) * 0x10 +
                          DAT_0050d130);
        }
      }
      FUN_004659d0(s_Hmmm_0049b2e8);
      if (*(int *)((int)this + 0xa8) != iVar6) {
        FUN_00465b80(s__s__d___Mesh_used_by_object_has_c_0049b2bc);
      }
      FUN_004659d0(s_Hmmm_1_0049b2b4);
      iVar2 = *(int *)(DAT_004e7e68 + *(int *)((int)this + 0xa8) * 4);
      if ((((param_2 < 0) || (*(int *)(iVar2 + 4) <= param_2)) || (param_1 < 0)) || (7 < param_1)) {
        FUN_00465b80(s__s__d___Invalid_parameter__m_lev_0049b248);
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + param_2 * 4) + param_1 * 0xc;
      FUN_004659d0(s_Hmmm_2_0049b240);
      FUN_004659d0(s_Euh__hallo__0049b230);
      FUN_004659d0(s_l_changes_>get_change_count_______0049b208);
      param_2 = 0;
      FUN_004659d0(s_Euh__hallo__0049b230);
      if (0 < *(int *)(iVar2 + 4)) {
        param_1 = 0;
        do {
          FUN_004659d0(s_Hmmm__d_A_0049b1fc);
          piVar4 = (int *)(*(int *)(iVar2 + 8) + param_1);
          if (*(int *)(DAT_0050d0e0 + 0x7c + *(int *)((int)this + 0xa8) * 0xbc) != 0) {
            FUN_004659d0(s_Hmmm__d_B_0049b1f0);
            iVar5 = *piVar4;
            iVar6 = DAT_0050d0e0 + *(int *)((int)this + 0xa8) * 0xbc;
            if (*(int *)(DAT_0050d0e0 + *(int *)((int)this + 0xa8) * 0xbc) != 1) {
              FUN_00465b80(s__s__d____mesh_is_not_of_requeste_0049b198);
            }
            if (*(int *)(iVar6 + 4) != 1) {
              FUN_00465b80(s__s__d____vertices_were_not__yet__0049b168);
            }
            if ((iVar5 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar5)) {
              FUN_00465b80(s__s__d____index__d_is_out_of_VERT_0049b134);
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
            iVar6 = DAT_0050d0e0 + *(int *)((int)this + 0xac) * 0xbc;
            iVar3 = *(int *)(DAT_0050d0e0 + *(int *)((int)this + 0xac) * 0xbc);
            if (iVar3 == 1) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar5)) {
                FUN_00465b80(s__s__d____error__d_out_of_mesh_LV_0049b0f4);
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
                FUN_00465b80(s__s__d____error__d_out_of_mesh_LV_0049b0f4);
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
          if (*(int *)(DAT_0050d0e0 + 0x84 + *(int *)((int)this + 0xa8) * 0xbc) != 0) {
            FUN_004659d0(s_Hmmm__d_C_0049b0e8);
            iVar5 = *piVar4;
            iVar6 = DAT_0050d0e0 + *(int *)((int)this + 0xa8) * 0xbc;
            if (*(int *)(DAT_0050d0e0 + *(int *)((int)this + 0xa8) * 0xbc) != 2) {
              FUN_00465b80(s__s__d____mesh_is_not_of_requeste_0049b0b4);
            }
            if (*(int *)(iVar6 + 4) != 2) {
              FUN_00465b80(s__s__d____vertices_were_not__yet__0049b168);
            }
            if ((iVar5 < 0) || (*(int *)(iVar6 + 0x84) <= iVar5)) {
              FUN_00465b80(s__s__d____index__d_is_out_of_LVER_0049b07c);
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
            iVar3 = *(int *)(DAT_0050d0e0 + *(int *)((int)this + 0xac) * 0xbc);
            local_40[2] = (float)piVar4[3] + local_40[2];
            iVar6 = DAT_0050d0e0 + *(int *)((int)this + 0xac) * 0xbc;
            if (iVar3 == 1) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar5)) {
                FUN_00465b80(s__s__d____error__d_out_of_mesh_LV_0049b0f4);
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
                FUN_00465b80(s__s__d____error__d_out_of_mesh_LV_0049b0f4);
              }
              pfVar7 = local_40;
              pfVar8 = (float *)(iVar5 * 0x20 + *(int *)(iVar6 + 0x80));
              for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar8 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar8 = pfVar8 + 1;
              }
            }
          }
          param_2 = param_2 + 1;
          param_1 = param_1 + 0x10;
          FUN_004659d0(s_Euh__hallo__0049b230);
        } while (param_2 < *(int *)(iVar2 + 4));
      }
      FUN_004659d0(s_Hmmm__d_0049b070);
      return;
    }
    FUN_004659d0(s__s__d___Cannot_apply_damage_to_u_0049b038);
  }
  return;
}


