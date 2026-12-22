
/* ==== FUN_0047d360 @ 0047d360 ==== 
 * signature: undefined4 __thiscall FUN_0047d360(void * this, char * param_1)
 * body: 0047d360-0047d8cd
 */

undefined4 __thiscall FUN_0047d360(void *this,char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int local_c8;
  FILE *pFStack_c4;
  int iStack_c0;
  int local_bc;
  int iStack_b8;
  undefined2 uStack_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined4 auStack_a8 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char acStack_54 [36];
  char acStack_30 [48];
  
  FUN_004809a0((void *)((int)this + 0xa8),param_1);
  FUN_00483530((byte *)s______LOADING_MESH______004c3804);
  FUN_00483530((byte *)s_mesh_____s__004c37f0);
  pFVar1 = (FILE *)FUN_0048b1f0(param_1);
  iVar3 = 0;
  if (pFVar1 == (FILE *)0x0) {
    FUN_00483730((byte *)s__s__d____Unable_to_load_object__c_004c37bc);
  }
  FUN_00490eed((char *)&iStack_b8,1,4,(int *)pFVar1);
  if (iStack_b8 < 0) {
    FUN_00490eed((char *)&iStack_c0,1,4,(int *)pFVar1);
  }
  else {
    iStack_c0 = iStack_b8;
    iStack_b8 = 0;
  }
  FUN_00490eed((char *)&local_bc,1,4,(int *)pFVar1);
  FUN_0047bba0(this,iStack_c0,local_bc * 3,unaff_ESI);
  FUN_00483530((byte *)s_vertices____d_004c37ac);
  FUN_00483530((byte *)s_triangles____d_004c379c);
  FUN_00483530((byte *)s_load_vertex_data___004c3788);
  local_c8 = 0;
  if (0 < iStack_c0) {
    do {
      if (iStack_b8 == -1) {
        FUN_00490eed(acStack_30,1,0x31,(int *)pFVar1);
        iVar7 = *(int *)((int)this + 4);
        pcVar4 = acStack_30;
        pcVar6 = (char *)auStack_88;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar4;
        if (iVar7 == 0) {
          FUN_00483730((byte *)s__s__d____mesh_has_not_been_initi_004c3728);
        }
        if (*(int *)this == 1) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x7c) <= local_c8)) {
            FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
          }
          *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78)) = auStack_88[0];
          *(undefined4 *)(iVar3 + 4 + *(int *)((int)this + 0x78)) = auStack_88[1];
          *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 0x78)) = auStack_88[2];
          *(undefined4 *)(iVar3 + 0xc + *(int *)((int)this + 0x78)) = auStack_88[3];
          *(undefined4 *)(iVar3 + 0x10 + *(int *)((int)this + 0x78)) = uStack_78;
          *(undefined4 *)(iVar3 + 0x14 + *(int *)((int)this + 0x78)) = uStack_74;
          *(undefined4 *)(iVar3 + 0x18 + *(int *)((int)this + 0x78)) = uStack_70;
          *(undefined4 *)(iVar3 + 0x1c + *(int *)((int)this + 0x78)) = uStack_6c;
          pFVar1 = pFStack_c4;
        }
        else {
          pFVar1 = pFStack_c4;
          if (*(int *)this == 2) {
            if ((iVar3 < 0) || (*(int *)((int)this + 0x84) <= local_c8)) {
              FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
            }
            *(undefined4 *)(*(int *)((int)this + 0x80) + iVar3) = auStack_88[0];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar3) = auStack_88[1];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar3) = auStack_88[2];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar3) = uStack_70;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar3) = uStack_6c;
            lVar8 = __ftol();
            lVar9 = __ftol();
            lVar10 = __ftol();
            lVar11 = __ftol();
            *(uint *)(*(int *)((int)this + 0x80) + 0x10 + iVar3) =
                 (((int)lVar8 << 8 | (uint)lVar9) << 8 | (uint)lVar10) << 8 | (uint)lVar11;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar3) = 0;
          }
        }
      }
      else if (iStack_b8 == 0) {
        FUN_00490eed(acStack_54,1,0x21,(int *)pFVar1);
        iVar7 = *(int *)((int)this + 4);
        pcVar4 = acStack_54;
        puVar5 = auStack_a8;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          puVar5 = puVar5 + 1;
        }
        if (iVar7 == 0) {
          FUN_00483730((byte *)s__s__d____mesh_has_not_been_initi_004c3728);
        }
        if (*(int *)this == 1) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x7c) <= local_c8)) {
            FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
          }
          *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78)) = auStack_a8[0];
          *(undefined4 *)(iVar3 + 4 + *(int *)((int)this + 0x78)) = auStack_a8[1];
          *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 0x78)) = auStack_a8[2];
          *(undefined4 *)(iVar3 + 0xc + *(int *)((int)this + 0x78)) = auStack_a8[3];
          *(undefined4 *)(iVar3 + 0x10 + *(int *)((int)this + 0x78)) = uStack_98;
          *(undefined4 *)(iVar3 + 0x14 + *(int *)((int)this + 0x78)) = uStack_94;
          *(undefined4 *)(iVar3 + 0x18 + *(int *)((int)this + 0x78)) = uStack_90;
          *(undefined4 *)(iVar3 + 0x1c + *(int *)((int)this + 0x78)) = uStack_8c;
          pFVar1 = pFStack_c4;
        }
        else {
          pFVar1 = pFStack_c4;
          if (*(int *)this == 2) {
            if ((iVar3 < 0) || (*(int *)((int)this + 0x84) <= local_c8)) {
              FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
            }
            *(undefined4 *)(*(int *)((int)this + 0x80) + iVar3) = auStack_a8[0];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar3) = auStack_a8[1];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar3) = auStack_a8[2];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar3) = uStack_90;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar3) = uStack_8c;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x10 + iVar3) = 0xffffff;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar3) = 0;
          }
        }
      }
      else {
        FUN_00483730((byte *)s__s__d____unsupported_version_num_004c3754);
      }
      if ((pFVar1->_flag & 0x20) != 0) {
        FUN_00483730((byte *)s__s__d____error_reading_<_s>_004c3708);
      }
      local_c8 = local_c8 + 1;
      iVar3 = iVar3 + 0x20;
    } while (local_c8 < iStack_c0);
  }
  FUN_00483530(&DAT_004c3704);
  FUN_00483530((byte *)s_loading_triangle_data___004c36e8);
  iVar3 = 0;
  if (0 < local_bc) {
    iVar7 = 0;
    do {
      FUN_00490eed((char *)&uStack_b4,1,9,(int *)pFVar1);
      *(undefined2 *)(iVar7 + *(int *)((int)this + 0x98)) = uStack_b4;
      *(undefined2 *)(iVar7 + 2 + *(int *)((int)this + 0x98)) = uStack_b2;
      *(undefined2 *)(iVar7 + 4 + *(int *)((int)this + 0x98)) = uStack_b0;
      if ((pFVar1->_flag & 0x20) != 0) {
        FUN_00483730((byte *)s__s__d____error_reading_<_s>_004c3708);
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 6;
    } while (iVar3 < local_bc);
  }
  FUN_00483530(&DAT_004c3704);
  FUN_0047d8d0(this);
  FUN_0048b360(pFVar1);
  return 0;
}


