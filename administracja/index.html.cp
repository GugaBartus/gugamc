<!DOCTYPE html>
<html lang="pl">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Administracja serwera - GugaMC</title>

  <style>
    * {
      box-sizing: border-box;
    }

    body {
      background: #050505;
      color: white;
      font-family: Arial, sans-serif;
      text-align: center;
      margin: 0;
    }

    .topbar {
      height: 65px;
      background: #101010;
      border-bottom: 1px solid #292929;
      display: flex;
      align-items: center;
      padding: 0 20px;
      position: sticky;
      top: 0;
      z-index: 20;
    }

    .menu-button {
      background: #1677ff;
      color: white;
      border: none;
      border-radius: 7px;
      width: 38px;
      height: 36px;
      font-size: 19px;
      cursor: pointer;
      padding: 0;
    }

    .topbar a {
      position: absolute;
      left: 50%;
      transform: translateX(-50%);
      display: flex;
      align-items: center;
    }

    .logo {
      width: 43px;
      height: 43px;
      object-fit: contain;
    }

    .content {
      padding: 35px 15px 60px;
    }

    h1 {
      font-size: 38px;
      margin-bottom: 15px;
    }

    .subtitle {
      color: #aaa;
      font-size: 17px;
      margin-bottom: 40px;
    }

    .staff {
      display: flex;
      justify-content: center;
      flex-wrap: wrap;
      gap: 25px;
      max-width: 900px;
      margin: auto;
    }

    .person {
      background: #151515;
      border: 1px solid #292929;
      border-radius: 14px;
      padding: 20px;
      width: 220px;
    }

    .person img {
      display: block;
      width: 160px;
      height: 160px;
      aspect-ratio: 1 / 1;
      object-fit: cover;
      border-radius: 12px;
      margin: 0 auto 15px;
    }

    .person h2 {
      font-size: 20px;
      margin: 5px 0 10px;
    }

    .rank {
      display: inline-block;
      background: #1677ff;
      color: white;
      padding: 7px 13px;
      border-radius: 7px;
      font-size: 14px;
    }

    .sidebar {
      position: fixed;
      top: 0;
      left: -280px;
      width: 260px;
      height: 100%;
      background: #111;
      border-right: 1px solid #292929;
      z-index: 30;
      transition: left 0.3s ease;
      padding-top: 75px;
      text-align: left;
      display: flex;
      flex-direction: column;
    }

    .sidebar.open {
      left: 0;
    }

    .sidebar a {
      display: block;
      color: white;
      text-decoration: none;
      padding: 18px 25px;
      font-size: 17px;
    }

    .sidebar a:hover {
      background: #222;
    }

    .social-link {
      margin-top: auto;
      margin-bottom: 15px;
      border-top: 1px solid #333;
      color: #48a0ff !important;
      font-weight: bold;
      background: #191f2a;
    }

    .social-link:hover {
      background: #222f42 !important;
    }

    .close-button {
      position: absolute;
      top: 15px;
      right: 15px;
      background: transparent;
      color: white;
      border: none;
      font-size: 22px;
      cursor: pointer;
    }

    .overlay {
      display: none;
      position: fixed;
      inset: 0;
      background: rgba(0, 0, 0, 0.65);
      z-index: 25;
    }

    .overlay.show {
      display: block;
    }

    @media (max-width: 500px) {
      h1 {
        font-size: 30px;
      }

      .person {
        width: min(100%, 260px);
      }
    }
  </style>
</head>

<body>

  <header class="topbar">
    <button class="menu-button" onclick="toggleMenu()">☰</button>

    <a href="https://gugamc.xyz">
      <img src="../logo.png" alt="GugaMC" class="logo">
    </a>
  </header>

  <div class="overlay" id="overlay" onclick="toggleMenu()"></div>

  <nav class="sidebar" id="sidebar">
    <button class="close-button" onclick="toggleMenu()">✕</button>

    <a href="https://gugamc.xyz">Strona główna</a>
    <a href="https://gugamc.xyz/administracja">Administracja serwera</a>

    <a href="https://gugamc.xyz/sociale" class="social-link">
      ✦ Media społecznościowe
    </a>
  </nav>

  <main class="content">

    <h1>Administracja GugaMC</h1>
    <p class="subtitle">Poznaj ekipę naszego serwera!</p>

    <div class="staff">

      <div class="person">
        <img src="zdjecia/GugaBartus.png" alt="GugaBartus">
        <h2>GugaBartus</h2>
        <span class="rank">Właściciel</span>
      </div>

      <div class="person">
        <img src="zdjecia/Naetalie.png" alt="Naetalie">
        <h2>Naetalie</h2>
        <span class="rank">Helper</span>
      </div>

      <div class="person">
        <img src="zdjecia/WiktoriaMarika.png" alt="WiktoriaMarika">
        <h2>WiktoriaMarika</h2>
        <span class="rank">Budowniczy</span>
      </div>

    </div>

  </main>

  <script>
    function toggleMenu() {
      document.getElementById("sidebar").classList.toggle("open");
      document.getElementById("overlay").classList.toggle("show");
    }
  </script>

</body>
</html>