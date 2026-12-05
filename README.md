

GENERAL:

*parfois j ai la flemme donc je check pas les scanf que je explique ce dessous c est pas prcq y a defois il faut ou il faut pas c est vraiment une question de volonte

je fais souvent :

return(printf("........\n"), 0 ou 1)

c est tout simplement 
printf("......\n");
return(0);

en une ligne.




MATIERE LES CONDITION :
on aborde les if et les switch < > && || == !=
seul detail j utulise pas le scanf tout seul comme fait au cours mais des fois : 

if(scanf("%d%c", i, c) != 2 || c != '\n') ----> dans le cas ou on veut s assurer que on recois que un int le %c correspond au dernier char apres avoir entrer 7 il y a un '\n' si maintenant j entre 7.7 (pour gerer les nombre a virgule (float) il aura pas le '\n' donc je check i

en premier lieu != 2 ce qui veut dire que la fonction scanf que on utulise de la librairie stdio.h nous renvoie bien 2 car scanf nous renvoie le nombre de valeur qu il a reussi a lire donc cette condition dit en premier lieu si scanf n as pas reussi a lire ca prend en compte si mtn j ecris abcd c est pas un int donc il lit pas et renvoie 0

( ATTENTION c est pas du tout neccessaire pour le cours c est juste pour que ce soit vrmt coehrent sans erreur et pour celui qui veut aller plus loins c est une bonne habitude de proteger l appel d une fonction qu elle soit d une bibliotheue c ou meme une que on fait soit meme)

et les 

if(scanf("%d" , &i) != 1)

c est le meme principe

 
