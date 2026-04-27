#include "bsp.hpp"

/*
** Algorithme : signe du produit vectoriel (cross product)
**
** Pour chaque arete du triangle (AB, BC, CA), on calcule le signe
** du produit vectoriel avec le vecteur vers P.
** Si tous les signes sont identiques (tous positifs ou tous negatifs),
** le point est a l'interieur.
** Si l'un d'eux est zero, le point est sur une arete ou un sommet -> false.
**
** cross(AB, AP) = (B.x - A.x) * (P.y - A.y) - (B.y - A.y) * (P.x - A.x)
*/

static Fixed	crossProduct(const Point& a, const Point& b, const Point& p)
{
	return ((b.getX() - a.getX()) * (p.getY() - a.getY())
		- (b.getY() - a.getY()) * (p.getX() - a.getX()));
}

bool	bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed	d1 = crossProduct(a, b, point);
	Fixed	d2 = crossProduct(b, c, point);
	Fixed	d3 = crossProduct(c, a, point);

	// Si l'un des produits est zero, le point est sur une arete -> false
	if (d1 == Fixed(0) || d2 == Fixed(0) || d3 == Fixed(0))
		return (false);

	// Tous les signes doivent etre identiques
	bool	hasNeg = (d1 < Fixed(0)) || (d2 < Fixed(0)) || (d3 < Fixed(0));
	bool	hasPos = (d1 > Fixed(0)) || (d2 > Fixed(0)) || (d3 > Fixed(0));

	return (!(hasNeg && hasPos));
}
