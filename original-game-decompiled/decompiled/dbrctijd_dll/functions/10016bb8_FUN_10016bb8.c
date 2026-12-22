
/* ==== FUN_10016bb8 @ 10016bb8 ==== 
 * signature: void * __thiscall FUN_10016bb8(void * this, undefined4 param_1, void * param_2)
 * body: 10016bb8-10016be2
 */

void * __thiscall FUN_10016bb8(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_10017744(param_2,&param_2), iVar1 == 0)) {
    param_2 = (void *)FUN_100160e9(this);
  }
  return param_2;
}


