def rule1(x,y):
  if(Intelek_Buruk(x)<=Sikap_Buruk(y)):
    alpha = Intelek_Buruk(x)
  else:
    alpha = Sikap_Buruk(y)
  z=30-(alpha*20)
  return alpha,z

def rule2(x,y):
  if(Intelek_Buruk(x)<=Sikap_Sedang(y)):
    alpha = Intelek_Buruk(x)
  else:
    alpha = Sikap_Sedang(y)
  z=30-(alpha*20)
  return alpha,z

def rule3(x,y):
  if(Intelek_Buruk(x)<=Sikap_Bagus(y)):
    alpha = Intelek_Buruk(x)
  else:
    alpha = Sikap_Bagus(y)
  z=30-(alpha*20)
  return alpha,z

def rule4(x,y):
  if(Intelek_Sedang(x)<=Sikap_Buruk(y)):
    alpha = Intelek_Sedang(x)
  else:
    alpha = Sikap_Buruk(y)
  z=30-(alpha*20)
  return alpha,z

def rule5(x,y):
  if(Intelek_Sedang(x)<=Sikap_Sedang(y)):
    alpha = Intelek_Sedang(x)
  else:
    alpha = Sikap_Sedang(y)
  z=25+(alpha*30)
  return alpha,z

def rule6(x,y):
  if(Intelek_Sedang(x)<=Sikap_Bagus(y)):
    alpha = Intelek_Sedang(x)
  else:
    alpha = Sikap_Bagus(y)
  z=25+(alpha*30)
  return alpha,z

def rule7(x,y):
  if(Intelek_Baik(x)<=Sikap_Buruk(y)):
    alpha = Intelek_Baik(x)
  else:
    alpha = Sikap_Buruk(y)
  z=30-(alpha*20)
  return alpha,z

def rule8(x,y):
  if(Intelek_Sedang(x)<=Sikap_Sedang(y)):
    alpha = Intelek_Sedang(x)
  else:
    alpha = Sikap_Sedang(y)
  z=25+(alpha*30)
  return alpha,z

def rule9(x,y):
  if(Intelek_Baik(x)<=Sikap_Bagus(y)):
    alpha = Intelek_Baik(x)
  else:
    alpha = Sikap_Bagus(y)
  z=25+(alpha*30)
  return alpha,z