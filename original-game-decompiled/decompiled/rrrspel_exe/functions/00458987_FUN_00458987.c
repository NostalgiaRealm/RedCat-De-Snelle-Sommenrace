
/* ==== FUN_00458987 @ 00458987 ==== 
 * signature: undefined __thiscall FUN_00458987(void * this, uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00458987-00458a2b
 */

void __thiscall FUN_00458987(void *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_004659d0(s_init_animsys__meshes__d__texture_0049e34c);
  FUN_00459710((void *)((int)this + 0x14),param_1);
  FUN_00459710((void *)((int)this + 0x5a),param_2);
  FUN_00459380(&DAT_0050d130,param_3);
  FUN_00459520(&DAT_0050d178,param_4);
  FUN_00459970((void *)((int)this + 0xa0),param_4);
  *(uint *)((int)this + 4) = param_4;
  *(uint *)((int)this + 8) = param_3;
  *(uint *)((int)this + 0xc) = param_2;
  *(uint *)((int)this + 0x10) = param_1;
  *(undefined4 *)this = 1;
  return;
}


