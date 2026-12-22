
/* ==== FUN_0045bf87 @ 0045bf87 ==== 
 * signature: undefined4 __thiscall FUN_0045bf87(void * this, uint * param_1)
 * body: 0045bf87-0045c256
 */

undefined4 __thiscall FUN_0045bf87(void *this,uint *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 in_stack_ffffff3c;
  undefined4 in_stack_ffffff40;
  undefined4 in_stack_ffffff44;
  undefined4 in_stack_ffffff48;
  int in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  char local_7c [52];
  int local_48;
  int local_44;
  char local_40 [36];
  int local_1c;
  uint local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  uint local_8;
  
  FUN_0046199f((void *)((int)this + 0xa8),param_1);
  FUN_004659d0(s______LOADING_MESH______0049ec9c);
  FUN_004659d0(s_mesh_____s__0049ecb4);
  piVar1 = FUN_0046d350((LPCSTR)param_1);
  if (piVar1 == (int *)0x0) {
    FUN_00465b80(s__s__d____Unable_to_load_object__c_0049ecd4);
  }
  FUN_00472740((char *)&local_18,1,4,piVar1);
  if ((int)local_18 < 0) {
    FUN_00472740((char *)&local_8,1,4,piVar1);
  }
  else {
    local_8 = local_18;
    local_18 = 0;
  }
  FUN_00472740((char *)&local_44,1,4,piVar1);
  FUN_0045a86e(this,local_8,local_44 * 3);
  FUN_004659d0(s_vertices____d_0049ed08);
  FUN_004659d0(s_triangles____d_0049ed18);
  FUN_004659d0(s_load_vertex_data___0049ed28);
  for (local_1c = 0; local_1c < (int)local_8; local_1c = local_1c + 1) {
    if (local_18 == 0xffffffff) {
      FUN_00472740(local_7c,1,0x31,piVar1);
      pcVar3 = local_7c;
      pcVar4 = &stack0xffffff3c;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      *pcVar4 = *pcVar3;
      FUN_0045db90(this,local_1c,in_stack_ffffff3c,in_stack_ffffff40,in_stack_ffffff44,
                   in_stack_ffffff48,in_stack_ffffff4c,in_stack_ffffff50,in_stack_ffffff54,
                   in_stack_ffffff58);
    }
    else if (local_18 == 0) {
      uVar8 = 0x21;
      uVar7 = 1;
      pcVar3 = local_40;
      uVar6 = 0x45c103;
      piVar9 = piVar1;
      FUN_00472740(pcVar3,1,0x21,piVar1);
      pcVar4 = local_40;
      puVar5 = (undefined4 *)&stack0xffffff50;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        puVar5 = puVar5 + 1;
      }
      in_stack_ffffff48 = 0x45c11e;
      in_stack_ffffff4c = local_1c;
      FUN_0045d9a0(this,local_1c,in_stack_ffffff50,in_stack_ffffff54,in_stack_ffffff58,uVar6,pcVar3,
                   uVar7,uVar8,piVar9);
    }
    else {
      in_stack_ffffff58 = 0x45c13c;
      FUN_00465b80(s__s__d____unsupported_version_num_0049ed48);
    }
    if ((piVar1[3] & 0x20U) != 0) {
      FUN_00465b80(s__s__d____error_reading_<_s>_0049ed88);
    }
  }
  FUN_004659d0(&DAT_0049eda8);
  FUN_004659d0(s_loading_triangle_data___0049edac);
  for (local_48 = 0; local_48 < local_44; local_48 = local_48 + 1) {
    FUN_00472740((char *)&local_14,1,9,piVar1);
    *(undefined2 *)(*(int *)((int)this + 0x98) + local_48 * 6) = local_14;
    *(undefined2 *)(*(int *)((int)this + 0x98) + 2 + local_48 * 6) = local_12;
    *(undefined2 *)(*(int *)((int)this + 0x98) + 4 + local_48 * 6) = local_10;
    if ((piVar1[3] & 0x20U) != 0) {
      FUN_00465b80(s__s__d____error_reading_<_s>_0049edd4);
    }
  }
  FUN_004659d0(&DAT_0049edf4);
  FUN_0045c257(this);
  FUN_0046d4c0(piVar1);
  return 0;
}


