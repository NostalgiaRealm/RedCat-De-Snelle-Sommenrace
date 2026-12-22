
/* ==== FUN_00462da4 @ 00462da4 ==== 
 * signature: uint __thiscall FUN_00462da4(void * this, uint param_1)
 * body: 00462da4-00462eba
 */

uint __thiscall FUN_00462da4(void *this,uint param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  uint local_8;
  
  FUN_00463350((int)this);
  if ((int)param_1 < 0x11) {
    if (param_1 == 0x10) {
      local_8 = 0x400;
      goto LAB_00462e65;
    }
    if (param_1 == 8) {
      local_8 = 0x800;
      goto LAB_00462e65;
    }
  }
  else if ((int)param_1 < 0x21) {
    if (param_1 == 0x20) {
      local_8 = 0x100;
      goto LAB_00462e65;
    }
    if (param_1 == 0x18) {
      local_8 = 0x200;
      goto LAB_00462e65;
    }
  }
  else if ((int)param_1 < 0x201) {
    if ((param_1 == 0x200) || (param_1 == 0x100)) {
LAB_00462e1e:
      local_8 = param_1;
      goto LAB_00462e65;
    }
  }
  else if ((param_1 == 0x400) || (param_1 == 0x800)) goto LAB_00462e1e;
  FUN_00465b80(s__s__d____unknown_render_bitdepth_004a0698);
LAB_00462e65:
  bVar1 = FUN_00462a2a((int)this);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)((int)this + 0xd0) & 0x80) != 0) {
      return *(uint *)((int)this + 0x168) & local_8;
    }
  }
  else if ((*(uint *)((int)this + 4) & 0x80) != 0) {
    return *(uint *)((int)this + 0x9c) & local_8;
  }
  return 0xffffffff;
}


