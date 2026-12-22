
/* ==== FUN_0045f464 @ 0045f464 ==== 
 * signature: uint __thiscall FUN_0045f464(void * this, uint param_1)
 * body: 0045f464-0045f57a
 */

uint __thiscall FUN_0045f464(void *this,uint param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  uint local_8;
  
  FUN_0045fa10((int)this);
  if ((int)param_1 < 0x11) {
    if (param_1 == 0x10) {
      local_8 = 0x400;
      goto LAB_0045f525;
    }
    if (param_1 == 8) {
      local_8 = 0x800;
      goto LAB_0045f525;
    }
  }
  else if ((int)param_1 < 0x21) {
    if (param_1 == 0x20) {
      local_8 = 0x100;
      goto LAB_0045f525;
    }
    if (param_1 == 0x18) {
      local_8 = 0x200;
      goto LAB_0045f525;
    }
  }
  else if ((int)param_1 < 0x201) {
    if ((param_1 == 0x200) || (param_1 == 0x100)) {
LAB_0045f4de:
      local_8 = param_1;
      goto LAB_0045f525;
    }
  }
  else if ((param_1 == 0x400) || (param_1 == 0x800)) goto LAB_0045f4de;
  FUN_004611f0(s__s__d____unknown_render_bitdepth_00499304);
LAB_0045f525:
  bVar1 = FUN_0045f0ea((int)this);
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


