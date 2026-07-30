-- select p.product_id, p.price as summed_price, u.units
-- select *
select p.product_id,  coalesce(round(( sum( COALESCE(p.price, 0) * COALESCE(u.units,0) ) / COALESCE(sum(u.units),0) ), 2),0) as average_price
from Prices p
left JOIN UnitsSold u on
p.product_id = u.product_id
and u.purchase_date between p.start_date and p.end_date
group by p.product_id;
-- ;