<?xml version="1.0" encoding="UTF-8"?>
<Algo>
    <description texte="" courant="X PREND_LA_VALEUR MOT.length"/>
    <extension extnom="inactif"/>
    <fonction fctcode="" fctetat="inactif"/>
    <F2 F2lignes="" F2defaut="" F2etat="inactif" F2para=""/>
    <repere repetat="inactif" repcode="-10#10#-10#10#2#2"/>
    <param totalBoucles="5000000" epaisseurLigne="2" totalAffichages="2000" epaisseurPoint="2" nbDecimales="8" arrondiAuto="vrai" maxBoucle="700000"/>
    <item code="200#declarationfonctions" algoitem="FONCTIONS_UTILISEES"/>
    <item code="100#declarationsvariables" algoitem="VARIABLES">
        <item code="1#CHAINE#MOT" algoitem="MOT EST_DU_TYPE CHAINE"/>
        <item code="1#NOMBRE#X" algoitem="X EST_DU_TYPE NOMBRE"/>
    </item>
    <item code="101#debutalgo" algoitem="DEBUT_ALGORITHME">
        <item code="2#MOT#pasliste" algoitem="LIRE MOT"/>
        <item code="5#X#MOT.length#pasliste" algoitem="X PREND_LA_VALEUR MOT.length"/>
        <item code="3#X#0#pasliste" algoitem="AFFICHER X"/>
    </item>
    <item code="102#finalgo" algoitem="FIN_ALGORITHME"/>
</Algo>
