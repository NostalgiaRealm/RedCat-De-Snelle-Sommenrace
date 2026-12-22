
/* ==== FUN_00458510 @ 00458510 ==== 
 * signature: undefined4 * __thiscall FUN_00458510(void * this, char * param_1, char * param_2)
 * body: 00458510-0045855b
 */

undefined4 * __thiscall FUN_00458510(void *this,char *param_1,char *param_2)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_1,0x19);
  _strncpy((char *)((int)this + 0x2d),param_2,0x19);
  FUN_004587e0(this);
  return this;
}


