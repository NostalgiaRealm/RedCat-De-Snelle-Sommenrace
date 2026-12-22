
/* ==== FUN_004625f0 @ 004625f0 ==== 
 * signature: undefined4 * __thiscall FUN_004625f0(void * this, char * param_1, char * param_2)
 * body: 004625f0-0046263b
 */

undefined4 * __thiscall FUN_004625f0(void *this,char *param_1,char *param_2)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_1,0x19);
  _strncpy((char *)((int)this + 0x2d),param_2,0x19);
  FUN_00459cb0(this);
  return this;
}


