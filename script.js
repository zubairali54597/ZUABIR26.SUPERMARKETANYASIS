let products = [];

function addProduct() {
  const name = document.getElementById("productName").value.trim();
  const qty = parseInt(document.getElementById("quantity").value);
  const price = parseFloat(document.getElementById("price").value);

  if (!name || isNaN(qty) || qty < 1 || isNaN(price) || price < 0) {
    alert("Please enter valid product name, quantity, and price.");
    return;
  }

  products.push({ id: Date.now(), name, qty, price, total: qty * price });
  document.getElementById("productName").value = "";
  document.getElementById("quantity").value = "";
  document.getElementById("price").value = "";
  renderTable();
}

function deleteProduct(id) {
  products = products.filter(p => p.id !== id);
  renderTable();
}

function renderTable() {
  const tbody = document.getElementById("tableBody");
  const summary = document.getElementById("summary");

  if (products.length === 0) {
    tbody.innerHTML = `<tr><td colspan="5" class="empty">No products added yet.</td></tr>`;
    summary.style.display = "none";
    return;
  }

  tbody.innerHTML = products.map(p => `
    <tr>
      <td>{p.name}</td>
      <td>{p.qty}</td>
      <td>₹{p.price.toFixed(2)}</td>
      <td>₹{p.total.toFixed(2)}</td>
      <td><button class="delete-btn" onclick="deleteProduct(${p.id})">Delete</button></td>
    </tr>
  `).join("");

  const totalSales = products.reduce((sum, p) => sum + p.total, 0);
  const top = products.reduce((a, b) => a.total > b.total ? a : b);

  document.getElementById("totalSales").textContent = "₹" + totalSales.toFixed(2);
  document.getElementById("topProduct").textContent = `${top.name} (₹${top.total.toFixed(2)})`;
  document.getElementById("totalProducts").textContent = products.length;
  summary.style.display = "block";
}