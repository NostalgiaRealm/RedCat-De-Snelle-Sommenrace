
/* ==== FUN_00453ff3 @ 00453ff3 ==== 
 * signature: undefined __thiscall FUN_00453ff3(void * this, uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00453ff3-00454097
 */

void __thiscall FUN_00453ff3(void *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_00461040(s_init_animsys__meshes__d__texture_00496c94);
  FUN_00454d40((void *)((int)this + 0x14),param_1);
  FUN_00454d40((void *)((int)this + 0x5a),param_2);
  FUN_00454960(&DAT_005057b8,param_3);
  FUN_00454b00(&DAT_00505800,param_4);
  FUN_00454fc0((void *)((int)this + 0xa0),param_4);
  *(uint *)((int)this + 4) = param_4;
  *(uint *)((int)this + 8) = param_3;
  *(uint *)((int)this + 0xc) = param_2;
  *(uint *)((int)this + 0x10) = param_1;
  *(undefined4 *)this = 1;
  return;
}


