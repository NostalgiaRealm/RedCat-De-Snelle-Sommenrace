
/* ==== FUN_100156d1 @ 100156d1 ==== 
 * signature: undefined __thiscall FUN_100156d1(void * this, UINT param_1)
 * body: 100156d1-10015725
 */

void __thiscall FUN_100156d1(void *this,UINT param_1)

{
  int iVar1;
  CHAR local_208 [512];
  int local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0xc))(local_208,0x200,&local_8);
  if (iVar1 == 0) {
    FUN_10019225();
  }
  else {
    FUN_100191ed(local_208,param_1,local_8);
  }
  return;
}


