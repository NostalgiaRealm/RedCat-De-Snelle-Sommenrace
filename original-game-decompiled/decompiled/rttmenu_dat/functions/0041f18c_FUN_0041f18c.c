
/* ==== FUN_0041f18c @ 0041f18c ==== 
 * signature: size_t __thiscall FUN_0041f18c(void * this, uint param_1, int param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 0041f18c-0041f2e9
 */

size_t __thiscall
FUN_0041f18c(void *this,uint param_1,int param_2,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  uint uVar1;
  LPCSTR pCVar2;
  char *_Str;
  size_t sVar3;
  CHAR *pCVar4;
  int iVar5;
  CHAR local_154 [260];
  undefined4 local_50 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a15a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((0 < (int)param_1) &&
     (ExceptionList = &local_10, uVar1 = FUN_00420100((int)this + 0x30), param_1 <= uVar1)) {
    FUN_00423b10((byte *)s__s__d____Getting_element_at__d_00461470);
    FUN_0041af30((void *)((int)this + 0x14),local_50,param_1 - 1);
    local_8 = 0;
    FUN_00423b10((byte *)s__s__d____Got_element_at__d_004614c8);
    iVar5 = 0x103;
    pCVar4 = local_154;
    pCVar2 = (LPCSTR)FUN_004084d0(param_2);
    iVar5 = FUN_004393b0(local_50,pCVar2,pCVar4,iVar5);
    if (iVar5 == 0) {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_3,&DAT_00473058);
    }
    else {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (param_3,local_154);
    }
    _Str = (char *)FUN_004084d0((int)param_3);
    sVar3 = _strlen(_Str);
    local_8 = 0xffffffff;
    FUN_0041ade0(local_50);
    ExceptionList = local_10;
    return sVar3;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            (param_3,&DAT_00473054);
  FUN_00420100((int)this + 0x30);
  FUN_00423b10((byte *)s__s__d____Invalid_paragraph__d_ra_004613fc);
  ExceptionList = local_10;
  return 0;
}


