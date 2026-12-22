
/* ==== FUN_00457437 @ 00457437 ==== 
 * signature: undefined4 __thiscall FUN_00457437(void * this, uint * param_1)
 * body: 00457437-00457706
 */

undefined4 __thiscall FUN_00457437(void *this,uint *param_1)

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
  
  FUN_0045d01f((void *)((int)this + 0xa8),param_1);
  FUN_00461040(s______LOADING_MESH______004975e4);
  FUN_00461040(s_mesh_____s__004975fc);
  piVar1 = FUN_004689c0((LPCSTR)param_1);
  if (piVar1 == (int *)0x0) {
    FUN_004611f0(s__s__d____Unable_to_load_object__c_0049761c);
  }
  FUN_0046ddd0((char *)&local_18,1,4,piVar1);
  if ((int)local_18 < 0) {
    FUN_0046ddd0((char *)&local_8,1,4,piVar1);
  }
  else {
    local_8 = local_18;
    local_18 = 0;
  }
  FUN_0046ddd0((char *)&local_44,1,4,piVar1);
  FUN_00455d1e(this,local_8,local_44 * 3);
  FUN_00461040(s_vertices____d_00497650);
  FUN_00461040(s_triangles____d_00497660);
  FUN_00461040(s_load_vertex_data___00497670);
  for (local_1c = 0; local_1c < (int)local_8; local_1c = local_1c + 1) {
    if (local_18 == 0xffffffff) {
      FUN_0046ddd0(local_7c,1,0x31,piVar1);
      pcVar3 = local_7c;
      pcVar4 = &stack0xffffff3c;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      *pcVar4 = *pcVar3;
      FUN_004590a0(this,local_1c,in_stack_ffffff3c,in_stack_ffffff40,in_stack_ffffff44,
                   in_stack_ffffff48,in_stack_ffffff4c,in_stack_ffffff50,in_stack_ffffff54,
                   in_stack_ffffff58);
    }
    else if (local_18 == 0) {
      uVar8 = 0x21;
      uVar7 = 1;
      pcVar3 = local_40;
      uVar6 = 0x4575b3;
      piVar9 = piVar1;
      FUN_0046ddd0(pcVar3,1,0x21,piVar1);
      pcVar4 = local_40;
      puVar5 = (undefined4 *)&stack0xffffff50;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        puVar5 = puVar5 + 1;
      }
      in_stack_ffffff48 = 0x4575ce;
      in_stack_ffffff4c = local_1c;
      FUN_00458eb0(this,local_1c,in_stack_ffffff50,in_stack_ffffff54,in_stack_ffffff58,uVar6,pcVar3,
                   uVar7,uVar8,piVar9);
    }
    else {
      in_stack_ffffff58 = 0x4575ec;
      FUN_004611f0(s__s__d____unsupported_version_num_00497690);
    }
    if ((piVar1[3] & 0x20U) != 0) {
      FUN_004611f0(s__s__d____error_reading_<_s>_004976d0);
    }
  }
  FUN_00461040(&DAT_004976f0);
  FUN_00461040(s_loading_triangle_data___004976f4);
  for (local_48 = 0; local_48 < local_44; local_48 = local_48 + 1) {
    FUN_0046ddd0((char *)&local_14,1,9,piVar1);
    *(undefined2 *)(*(int *)((int)this + 0x98) + local_48 * 6) = local_14;
    *(undefined2 *)(*(int *)((int)this + 0x98) + 2 + local_48 * 6) = local_12;
    *(undefined2 *)(*(int *)((int)this + 0x98) + 4 + local_48 * 6) = local_10;
    if ((piVar1[3] & 0x20U) != 0) {
      FUN_004611f0(s__s__d____error_reading_<_s>_0049771c);
    }
  }
  FUN_00461040(&DAT_0049773c);
  FUN_00457707(this);
  FUN_00468b30(piVar1);
  return 0;
}


