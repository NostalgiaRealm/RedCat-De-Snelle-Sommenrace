
/* ==== FUN_0041f45c @ 0041f45c ==== 
 * signature: void * __thiscall FUN_0041f45c(void * this, void * param_1)
 * body: 0041f45c-0041f4bd
 */

void * __thiscall FUN_0041f45c(void *this,void *param_1)

{
  void *this_00;
  CHAR *pCVar1;
  int iVar2;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_6c [4];
  CHAR local_68 [100];
  
  _memset(local_68,0,100);
  iVar2 = 99;
  pCVar1 = local_68;
  this_00 = (void *)FUN_00419580((void *)(*(int *)this + 0x5a),
                                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)((int)this + 4));
  FUN_00434100(this_00,pCVar1,iVar2);
  FUN_00419550(param_1,local_68,local_6c);
  return param_1;
}


