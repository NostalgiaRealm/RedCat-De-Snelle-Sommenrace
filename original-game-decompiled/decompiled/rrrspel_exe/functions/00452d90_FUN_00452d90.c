
/* ==== FUN_00452d90 @ 00452d90 ==== 
 * signature: undefined4 * __thiscall FUN_00452d90(void * this, char * param_1, char * param_2)
 * body: 00452d90-00452ddb
 */

undefined4 * __thiscall FUN_00452d90(void *this,char *param_1,char *param_2)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_1,0x19);
  _strncpy((char *)((int)this + 0x2d),param_2,0x19);
  FUN_00453650(this);
  return this;
}


