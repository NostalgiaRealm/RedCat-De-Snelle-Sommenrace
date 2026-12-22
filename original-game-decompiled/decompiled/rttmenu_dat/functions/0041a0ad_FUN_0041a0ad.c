
/* ==== FUN_0041a0ad @ 0041a0ad ==== 
 * signature: undefined __thiscall FUN_0041a0ad(void * this, int param_1)
 * body: 0041a0ad-0041a14e
 */

void __thiscall FUN_0041a0ad(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449c8e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_0041a165((int)this);
  if (cVar1 != '\0') {
    FUN_0041a14f(this,0);
    FUN_00419550(local_20,"TopFrame",local_24);
    local_8 = 0;
    pcVar6 = "image30p.jpg";
    pcVar5 = "image30f.jpg";
    pcVar4 = "image30.jpg";
    pcVar3 = "HelpButton";
    uVar2 = FUN_00419580((void *)(*(int *)(*(int *)(param_1 + 0x38) + 0x2e) + 0x5a),local_20);
    FUN_00432920(uVar2,pcVar3,pcVar4,pcVar5,pcVar6);
    local_8 = 0xffffffff;
    FUN_00408490(local_20);
  }
  ExceptionList = local_10;
  return;
}


