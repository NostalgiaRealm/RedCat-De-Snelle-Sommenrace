
/* ==== FUN_0045bb00 @ 0045bb00 ==== 
 * signature: undefined4 * __thiscall FUN_0045bb00(void * this, char * param_1, char * param_2)
 * body: 0045bb00-0045bb4b
 */

undefined4 * __thiscall FUN_0045bb00(void *this,char *param_1,char *param_2)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_1,0x19);
  _strncpy((char *)((int)this + 0x2d),param_2,0x19);
  FUN_00455160(this);
  return this;
}


